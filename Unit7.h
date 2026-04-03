//---------------------------------------------------------------------------

#ifndef Unit7H
#define Unit7H
#endif
//---------------------------------------------------------------------------
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <string>
#include <map>

using namespace std;

class Pilkarz {
public:
    int id;
    string imie;
    string nazwisko;
	string pozycja;
    string baza_imion[100]={
        "Lionel", "Cristiano", "Neymar", "Kylian", "Robert",
        "Erling", "Luka", "Kevin", "Mohamed", "Karim",
        "Harry", "Sadio", "Toni", "Virgil", "Alisson",
        "Jan", "Manuel", "Sergio", "Gareth", "Eden",
        "Bruno", "Paul", "Marcus", "Romelu", "Antoine",
        "Raheem", "Joao", "Phil", "Pedri", "Gavi",
        "Jude", "Vinicius", "Rodrygo", "Riyad", "Hakim",
        "Marco", "Ciro", "Federico", "Luis", "Casemiro",
        "Thiago", "Mason", "Declan", "Bukayo", "Kai",
        "Thomas", "Joshua", "Leroy", "Ilkay", "Jamal",
        "Rasmus", "Victor", "Olivier", "Kingsley", "Dayot",
        "Raphael", "Theo", "Jules", "Aurélien", "Eduardo",
        "Andrej", "Ivan", "Mateo", "Marcelo", "Angel",
        "Lautaro", "Paulo", "Diogo", "Ruben", "Pepe",
        "João", "André", "Enzo", "Alexis", "Julián",
        "Emiliano", "Matheus", "Gabriel", "Lucas", "Danilo",
        "Richarlison", "Bruno", "Rodri", "Ferran", "Ansu",
        "Gerard", "Sergi", "Jordi", "Alejandro", "Unai",
        "Kepa", "Pau", "Aymeric", "Nacho", "Dani",
        "Youssoufa", "Jadon", "Giovanni", "Christian", "Weston"
	};
    string baza_nazwisk[100]={
        "Messi", "Ronaldo", "Neymar", "Mbappe", "Lewandowski",
        "Haaland", "Modric", "DeBruyne", "Salah", "Benzema",
        "Kane", "Mane", "Kroos", "VanDijk", "Becker",
        "Oblak", "Neuer", "Ramos", "Bale", "Hazard",
        "Fernandes", "Pogba", "Rashford", "Lukaku", "Griezmann",
        "Sterling", "Felix", "Foden", "Gonzalez", "Gavi",
        "Bellingham", "Junior", "Goes", "Mahrez", "Ziyech",
        "Verratti", "Immobile", "Chiesa", "Suarez", "Casemiro",
        "Alcantara", "Mount", "Rice", "Saka", "Havertz",
        "Partey", "Kimmich", "Sane", "Gundogan", "Musiala",
        "Hojlund", "Osimhen", "Giroud", "Coman", "Upamecano",
        "Varane", "Hernandez", "Kounde", "Tchouameni", "Camavinga",
        "Kramaric", "Perisic", "Kovacic", "Vieira", "DiMaria",
        "Martinez", "Dybala", "Jota", "Dias", "Pepe",
        "Cancelo", "Silva", "Fernandez", "MacAllister", "Alvarez",
        "Martinez", "Cunha", "Jesus", "Paqueta", "Pereira",
        "Antony", "Guimaraes", "Hernandez", "Torres", "Fati",
        "Pique", "Roberto", "Alba", "Balde", "Simon",
        "Arrizabalaga", "Torres", "Laporte", "Monreal", "Carvajal",
        "Moukoko", "Sancho", "Reyna", "Pulisic", "McKennie"
	};

	int ktoro_imie;
    int ktoro_nazwisko;
	int bramki;
	int punkty;
	int topWystapienia;

    Pilkarz();

    void stworz(int identyfikator, string p);
    void dodajBramke();
	void czysteKonto();
};

class Druzyna {
public:
	string nazwa;
    string baza_nazw[100]={
        "FC_Barcelona", "Real_Madrid", "Manchester_United", "Manchester_City", "Liverpool",
        "Chelsea", "Arsenal", "Tottenham_Hotspur", "Bayern_Munich", "Borussia_Dortmund",
        "Paris_Saint-Germain", "Juventus", "Inter_Milan", "AC_Milan", "AS_Roma",
        "Napoli", "Atletico_Madrid", "Sevilla", "Real_Sociedad", "Valencia_CF",
        "RB_Leipzig", "Bayer_Leverkusen", "Ajax", "PSV_Eindhoven", "Feyenoord",
        "Porto", "Benfica", "Sporting_CP", "Galatasaray", "Fenerbahce",
        "Besiktas", "Shakhtar_Donetsk", "Dynamo_Kyiv", "Celtic", "Rangers",
        "Club_Brugge", "Anderlecht", "Red_Bull_Salzburg", "Spartak_Moscow", "Zenit_St_Petersburg",
        "Flamengo", "Palmeiras", "Corinthians", "Boca_Juniors", "River_Plate",
        "Santos", "Sao_Paulo", "Internacional", "Al_Nassr", "Al_Hilal",
        "Al_Ahly", "Zamalek", "Kaiser_Chiefs", "Orlando_Pirates", "Seattle_Sounders",
        "LA_Galaxy", "New_York_City_FC", "Toronto_FC", "Club_America", "Chivas_Guadalajara",
        "Tigres_UANL", "Monterrey", "Pachuca", "Cruzeiro", "Gremio",
        "Vasco_da_Gama", "Atletico_Mineiro", "Trabzonspor", "Copenhagen", "Brondby_IF",
        "Molde", "Rosenborg", "AIK", "Malmo_FF", "HJK_Helsinki",
        "Maribor", "Ludogorets", "Astana", "Sheriff_Tiraspol", "Dinamo_Zagreb",
        "Hajduk_Split", "Slavia_Prague", "Sparta_Prague", "Legia_Warsaw", "Lech_Poznan",
        "Wisla_Krakow", "Piast_Gliwice", "Jagiellonia_Bialystok", "Pogon_Szczecin", "Rakow_Czestochowa",
        "Sturm_Graz", "Rapid_Wien", "Young_Boys", "FC_Basel", "FC_Zurich",
        "Hearts", "Hibernian", "Al_Ittihad", "Villarreal", "Getafe"
	};
    int ktora_nazwa;
    Pilkarz pilkarze[11];
    int bramki_zdobyte;
	int bramki_stracone;
    int punkty;
	int miejsce;

	Druzyna();

	void stworzPilkarzy();
	void resetuj();
};

class Mecz {
public:
	static int losujBramki();
    static void rozegraj(Druzyna &gospodarz, Druzyna &gosc);
	static void gospodarzeStrzelaja(Druzyna &d, int ile);
	static void gospodarzeTraca(Druzyna &d, int ile);
	static void gospodarzeWygrywaja(Druzyna &d);
    static void gospodarzeRemis(Druzyna &d);
	static void dodajPunktyObronne(Druzyna &d);
};

class Sezon {
public:
	Druzyna druzyny[24];
	int numer;
	vector<string> wyniki_meczow;
    map<int, Pilkarz> wszyscyPilkarze;
	map<string, Druzyna> wszystkieDruzyny;

	Sezon();

    void przygotuj();
	void symuluj();
	vector<string> getTopZawodnicy();
	vector<string> getTabela();

};
vector<string> getTopZawodnicyZ5Sezonow(vector<Sezon>& sezony);
vector<string> getTopDruzynyZ5Sezonow(vector<Sezon>& sezony);

