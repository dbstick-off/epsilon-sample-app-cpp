#include "eadkpp.h"
#include "palette.h"
#include <iostream>
#include <cstring>

using namespace std;

extern const char eadk_app_name[]
__attribute__((section(".rodata.eadk_app_name"))) = "Camille";

extern const uint32_t eadk_api_level
__attribute__((section(".rodata.eadk_api_level"))) = 0;

void fade(const char* texte)
{
    int x = (EADK::Screen::Width - (strlen(texte) * 10)) / 2;
    int y = (EADK::Screen::Height - 18) / 2;
    for (int i = 0; i <= 100; i++)
    {
        int rouge = 40 * i / 100;
        int vert = 245 * i /100;
        int bleu = 46 * i / 100;
        uint32_t rgb = (rouge << 16) | (vert << 8) | bleu;
        EADK::Color couleur(rgb);
        EADK::Display::drawString(
            texte,
            EADK::Point(x,y),
            true,
            couleur,
            Black
        );
        EADK::Timing::msleep(10);
    }
    for (int i = 100; i >= 0; i--)
    {
        int rouge = 40 * i / 100;
        int vert = 245 * i /100;
        int bleu = 46 * i / 100;
        uint32_t rgb = (rouge << 16) | (vert << 8) | bleu;
        EADK::Color couleur(rgb);
        EADK::Display::drawString(
            texte,
            EADK::Point(x,y),
            true,
            couleur,
            Black
        );
        EADK::Timing::msleep(10);
    }
}

void clignoter(const char* texte)
{
    for (int i = 0; i <= 4; i ++)
    {
        int x = (EADK::Screen::Width - (strlen(texte) * 10)) / 2;
        int y = (EADK::Screen::Height - 18) / 2;
        EADK::Display::drawString(
            texte,
            EADK::Point(x,y),
            true,
            Red,
            Black
        );
        EADK::Timing::msleep(300);
        EADK::Display::pushRectUniform(EADK::Screen::Rect, Black);
        EADK::Timing::msleep(300);
    }
}

void clignoterInf(const char* texte, int x, int y)
{
    while (1)
    {
        EADK::Display::drawString(
            texte,
            EADK::Point(x,y),
            true,
            Red,
            Black
        );
        EADK::Timing::msleep(300);
        EADK::Display::pushRectUniform(
            EADK::Rect(x, y, 150, 25),
            Black
        );
        EADK::Timing::msleep(300);
    }
}

void TexteUpdate(const char* texte, const char* texte2, const char* texte3, const char* texte4, int x, int y)
{
    while (1)
    {
        EADK::Display::drawString(
            texte,
            EADK::Point(x,y),
            true,
            Green,
            Black
        );
        EADK::Timing::msleep(300);
        EADK::Display::pushRectUniform(
            EADK::Rect(x, y, 150, 25),
            Black
        );
        EADK::Display::drawString(
            texte2,
            EADK::Point(x,y),
            true,
            Green,
            Black
        );
        EADK::Timing::msleep(300);
        EADK::Display::pushRectUniform(
            EADK::Rect(x, y, 150, 25),
            Black
        );
        EADK::Display::drawString(
            texte3,
            EADK::Point(x,y),
            true,
            Green,
            Black
        );
        EADK::Timing::msleep(300);
        EADK::Display::pushRectUniform(
            EADK::Rect(x, y, 150, 25),
            Black
        );
        EADK::Display::drawString(
            texte4,
            EADK::Point(x,y),
            true,
            Green,
            Black
        );
        EADK::Timing::msleep(300);
        EADK::Display::pushRectUniform(
            EADK::Rect(x, y, 150, 25),
            Black
        );
    }
}

void ligne(const char* text, int x, int y)
{
    char affichage[100];
    for (int i = 0; text[i] != '\0'; i++)
    {
        affichage[i] = text[i];
        affichage[i + 1] = '\0';
        EADK::Display::drawString(
            affichage,
            EADK::Point(x, y),
            false,
            Green,
            Black
        );
        EADK::Timing::msleep(10);
    }
}

int main(int argc, char * argv[]) {
    EADK::Display::pushRectUniform(EADK::Screen::Rect, Black);
    fade("BONJOUR CAMILLE");
    fade("TU AURAIS DU REFLECHIR");
    fade("PROCESSING...");
    clignoter("ACCES REFUSE");
    ligne("sudo cat ~/Bureau/Programmes/camille.nwa", 10, 10);
    ligne("sudo -- granting access", 10, 25);
    ligne("access granted", 10, 40);
    ligne("g++ main.cpp -o camille.nwa -static -y", 10, 55);
    ligne("access granted", 10, 70);
    ligne("continuing.", 10, 85);
    ligne("Thanks for beeing with us tonight", 10, 100);
    EADK::Timing::msleep(1000);
    EADK::Display::pushRectUniform(EADK::Screen::Rect, Black);
    clignoter("ERROR");
    while (1) {
        EADK::Display::pushRectUniform(EADK::Screen::Rect, Black);
        int x = 10;
        int y = 10;
        int taille = 130;
        int epaisseur = 2;
        //Bloc vert en haut a gauche
        EADK::Display::pushRectUniform(EADK::Rect(x, y, taille, epaisseur), Green);
        EADK::Display::pushRectUniform(EADK::Rect(x, y + taille - epaisseur, taille, epaisseur), Green);
        EADK::Display::pushRectUniform(EADK::Rect(x, y, epaisseur, taille), Green);
        EADK::Display::pushRectUniform(EADK::Rect(x + taille - epaisseur, y, epaisseur, taille), Green);
        int largeur = EADK::Screen::Width;
        int hauteur = EADK::Screen::Height;
        //Bloc qui fait le tour de l'ecran
        EADK::Display::pushRectUniform(EADK::Rect(0, 0, largeur, epaisseur), Green);
        EADK::Display::pushRectUniform(EADK::Rect(0, hauteur - epaisseur, largeur, epaisseur), Green);
        EADK::Display::pushRectUniform(EADK::Rect(0, 0, epaisseur, hauteur), Green);
        EADK::Display::pushRectUniform(EADK::Rect(largeur - epaisseur, 0, epaisseur, hauteur), Green);
        //Texte en bas a gauche
        TexteUpdate("HACKING", "HACKING.", "HACKING..", "HACKING...", 15, 190);
        //Texte dans le bloc vert
        while (1)
        {
            for (int i = 0; i <= 100; i++)
            {
                clignoterInf(i + "%", 75, 75);
                i++;
            }
        }
        EADK::Keyboard::scan();
        EADK::Timing::msleep(20);
    }
}
