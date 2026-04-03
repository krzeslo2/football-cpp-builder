//---------------------------------------------------------------------------

#pragma hdrstop

#include "Unit7.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#include <cstdlib>
#include <ctime>
#include <map>



Pilkarz::Pilkarz() {
    id = 0;
    imie = "";
    nazwisko = "";
    pozycja = "";
    bramki = 0;
	punkty = 0;
    topWystapienia = 0;
}


void Pilkarz::stworz(int identyfikator, string p) {
	if (id == 0) {
		id = identyfikator;
		ktoro_imie=rand()%100;
		ktoro_nazwisko=rand()%100;
		imie =baza_imion[ktoro_imie];
		nazwisko =baza_nazwisk[ktoro_nazwisko];
		pozycja = p;
	}
	bramki = 0;
	punkty = 0;
}

void Pilkarz::dodajBramke() {
	bramki++;
	if (pozycja == "Napastnik") punkty += 3;
	else if (pozycja == "Pomocnik") punkty += 1;
	else if (pozycja == "Obronca") punkty += 5;
	else if (pozycja == "Bramkarz") punkty += 20;
}

void Pilkarz::czysteKonto() {
	if (pozycja == "Bramkarz") punkty += 10;
	else if (pozycja == "Obronca") punkty += 5;
}


Druzyna::Druzyna() {
	ktora_nazwa=rand()%100;
    nazwa=baza_nazw[ktora_nazwa];
    bramki_zdobyte = 0;
    bramki_stracone = 0;
    punkty = 0;
	miejsce = 0;
}

void Druzyna::stworzPilkarzy() {
    int id = 1;
	int n = 0, p = 0, o = 0, b = 0;
	while (n + p + o + b < 11) {
        if (b < 1) {
            pilkarze[n + p + o + b].stworz(id++, "Bramkarz");
            b++;
		}
		else if (n < 2) {
			pilkarze[n + p + o + b].stworz(id++, "Napastnik");
			n++;
        }
		else if (p < 4) {
			pilkarze[n + p + o + b].stworz(id++, "Pomocnik");
            p++;
		}
        else {
			pilkarze[n + p + o + b].stworz(id++, "Obronca");
			o++;
		}
	}
}

void Druzyna::resetuj() {
    bramki_zdobyte = 0;
    bramki_stracone = 0;
    punkty = 0;
	for (int i = 0; i < 11; i++) {
		pilkarze[i].bramki = 0;
		pilkarze[i].punkty = 0;
	}
}

int Mecz::losujBramki() {
    int bramki = 0;
    double szansa = 1.0;
    while ((rand() % 100) < szansa * 100 && bramki < 10) {
		bramki++;
		szansa *= 0.5;
	}
	return bramki;
}

void Mecz::rozegraj(Druzyna &gospodarz, Druzyna &gosc) {
    int g1 = losujBramki();
	int g2 = losujBramki();

	gospodarzeStrzelaja(gospodarz, g1);
	gospodarzeStrzelaja(gosc, g2);

	gospodarzeTraca(gospodarz, g2);
	gospodarzeTraca(gosc, g1);

	if (g1 > g2) gospodarzeWygrywaja(gospodarz);
    else if (g2 > g1) gospodarzeWygrywaja(gosc);
    else {
        gospodarzeRemis(gospodarz);
		gospodarzeRemis(gosc);
	}

	if (g2 == 0) dodajPunktyObronne(gospodarz);
    if (g1 == 0) dodajPunktyObronne(gosc);
}

void Mecz::gospodarzeStrzelaja(Druzyna &d, int ile) {
    d.bramki_zdobyte += ile;
    for (int i = 0; i < ile; i++) {
		int typ = rand() % 100;
		string pozycja;
		if (typ < 50) pozycja = "Napastnik";
		else if (typ < 80) pozycja = "Pomocnik";
		else if (typ < 95) pozycja = "Obronca";
		else pozycja = "Bramkarz";
		vector<Pilkarz*> kandydaci;
        for (int j = 0; j < 11; j++) {
            if (d.pilkarze[j].pozycja == pozycja) {
                kandydaci.push_back(&d.pilkarze[j]);
			}
		}

		if (!kandydaci.empty()) {
            int k = rand() % kandydaci.size();
			kandydaci[k]->dodajBramke();
		}
    }
}

void Mecz::gospodarzeTraca(Druzyna &d, int ile) {
	d.bramki_stracone += ile;
}

void Mecz::gospodarzeWygrywaja(Druzyna &d) {
	d.punkty += 3;
}

void Mecz::gospodarzeRemis(Druzyna &d) {
    d.punkty += 1;
}

void Mecz::dodajPunktyObronne(Druzyna &d) {
	for (int i = 0; i < 11; i++) {
        d.pilkarze[i].czysteKonto();
	}
}


Sezon::Sezon() {
	numer = 0;
}

void Sezon::przygotuj() {
	for (int i = 0; i < 24; i++) {
		druzyny[i].ktora_nazwa = rand() % 100;
		druzyny[i].nazwa = druzyny[i].baza_nazw[druzyny[i].ktora_nazwa];
		druzyny[i].stworzPilkarzy();
		druzyny[i].resetuj();
	}
}

void Sezon::symuluj() {
	wyniki_meczow.clear();
	for (int i = 0; i < 24; i++) {
        for (int j = i + 1; j < 24; j++) {
			int przed1 = druzyny[i].bramki_zdobyte;
			int przed2 = druzyny[j].bramki_zdobyte;

            Mecz::rozegraj(druzyny[i], druzyny[j]);
            int po1 = druzyny[i].bramki_zdobyte - przed1;
			int po2 = druzyny[j].bramki_zdobyte - przed2;

			wyniki_meczow.push_back(druzyny[i].nazwa + " " + to_string(po1) + ":" + to_string(po2) + " " + druzyny[j].nazwa);

            przed1 = druzyny[i].bramki_zdobyte;
			przed2 = druzyny[j].bramki_zdobyte;

			Mecz::rozegraj(druzyny[j], druzyny[i]);
			po1 = druzyny[j].bramki_zdobyte - przed2;
			po2 = druzyny[i].bramki_zdobyte - przed1;

			wyniki_meczow.push_back(druzyny[j].nazwa + " " + to_string(po1) + ":" + to_string(po2) + " " + druzyny[i].nazwa);
		}
	}
}


vector<string> Sezon::getTabela() {
	vector<string> linie;
	linie.push_back("=== TABELA SEZONU ===");
	linie.push_back("\n");

	vector<Druzyna> posortowane(druzyny, druzyny + 24);

	sort(posortowane.begin(), posortowane.end(), [](Druzyna &a,Druzyna &b) {
		if (a.punkty != b.punkty)
			return a.punkty > b.punkty;
		return a.bramki_zdobyte > b.bramki_zdobyte;
	});

	for (int i = 0; i < (int)posortowane.size(); i++) {
		const Druzyna& d = posortowane[i];
		string wiersz = to_string(i + 1) + ". " + d.nazwa +
			" | Pkt: " + to_string(d.punkty) +
			" | Bramki: " + to_string(d.bramki_zdobyte) +
			", Straty: " + to_string(d.bramki_stracone);
		linie.push_back(wiersz);
	}

	return linie;
}

vector<string> Sezon::getTopZawodnicy() {
	vector<string> linie;
	linie.push_back("=== TOP ZAWODNICY SEZONU ===");
	linie.push_back("\n");


	vector<pair<Pilkarz, string>> wszyscy;
	for (int i = 0; i < 24; i++) {
		for (int j = 0; j < 11; j++) {
			wszyscy.push_back({druzyny[i].pilkarze[j], druzyny[i].nazwa});
		}
	}

	sort(wszyscy.begin(), wszyscy.end(), [](pair<Pilkarz, string>& a, pair<Pilkarz, string>& b) {
		return a.first.punkty > b.first.punkty;
	});

	int ile = min(10, (int)wszyscy.size());
	for (int i = 0; i < ile; i++) {
		const Pilkarz& p = wszyscy[i].first;
		const string& druzyna = wszyscy[i].second;

		string wiersz = to_string(i + 1) + ". " + druzyna + " - " + p.imie + " " + p.nazwisko +
			" | Pozycja: " + p.pozycja +
			" | Bramki: " + to_string(p.bramki) +
			" | Punkty: " + to_string(p.punkty);
		linie.push_back(wiersz);
	}

	return linie;
}

vector<string> getTopZawodnicyZ5Sezonow(vector<Sezon>& sezony)
{
    vector<string> linie;
    linie.push_back("=== TOP ZAWODNICY ZE WSZYSTKICH 5 SEZONÓW ===");
    linie.push_back("\n");

	map<string, pair<Pilkarz, string>> statystykiZawodnikow;

	for (int s = 0; s < sezony.size(); s++)
    {
		for (int i = 0; i < 24; i++)
        {
			for (int j = 0; j < 11; j++)
            {
                Pilkarz p = sezony[s].druzyny[i].pilkarze[j];
                string klucz = p.imie + " " + p.nazwisko;

                if (statystykiZawodnikow.find(klucz) == statystykiZawodnikow.end())
				{
                    statystykiZawodnikow[klucz] = make_pair(p, sezony[s].druzyny[i].nazwa);
                }
                else
                {
                    statystykiZawodnikow[klucz].first.bramki += p.bramki;
                    statystykiZawodnikow[klucz].first.punkty += p.punkty;
                }
            }
        }
	}

	vector<pair<Pilkarz, string>> wszyscy;
    for (map<string, pair<Pilkarz, string>>::iterator it = statystykiZawodnikow.begin(); it != statystykiZawodnikow.end(); ++it)
    {
        wszyscy.push_back(it->second);
    }

    sort(wszyscy.begin(), wszyscy.end(), [](pair<Pilkarz, string>& a, pair<Pilkarz, string>& b) {
        return a.first.punkty > b.first.punkty;
	});


    int ile = min(10, (int)wszyscy.size());
    for (int i = 0; i < ile; i++)
    {
        const Pilkarz& p = wszyscy[i].first;
        const string& druzyna = wszyscy[i].second;

        string wiersz = to_string(i + 1) + ". " + druzyna + " - " + p.imie + " " + p.nazwisko +
			" | Pozycja: " + p.pozycja +
            " | Bramki: " + to_string(p.bramki) +
            " | Punkty: " + to_string(p.punkty);

        linie.push_back(wiersz);
    }

    return linie;
}

vector<string> getTopDruzynyZ5Sezonow(vector<Sezon>& sezony)
{
    vector<string> linie;
    linie.push_back("=== TOP DRUZYNY ZE WSZYSTKICH 5 SEZONÓW ===");
    linie.push_back("\n");

	map<string, int> punktyDruzyn;

    for (int s = 0; s < (int)sezony.size(); s++)
    {
		for (int i = 0; i < 24; i++)
        {
            string nazwa = sezony[s].druzyny[i].nazwa;
            int punkty = sezony[s].druzyny[i].punkty;

            punktyDruzyn[nazwa] += punkty;
        }
    }

    vector<pair<string, int>> druzynyPunkty;
	map<string, int>::iterator it;
    for (it = punktyDruzyn.begin(); it != punktyDruzyn.end(); ++it)
    {
        druzynyPunkty.push_back(*it);
    }

    sort(druzynyPunkty.begin(), druzynyPunkty.end(), [](const pair<string,int>& a, const pair<string,int>& b){
        return a.second > b.second;
    });

	int ile = min(24, (int)druzynyPunkty.size());
    for (int i = 0; i < ile; i++)
    {
        string wiersz = to_string(i + 1) + ". " + druzynyPunkty[i].first +
                        " | Punkty: " + to_string(druzynyPunkty[i].second);
        linie.push_back(wiersz);
    }

    return linie;
}

