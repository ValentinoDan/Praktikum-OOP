#include "Penganan.hpp"
#include <iostream>

int Penganan::uang = 0;
int Penganan::n_rumah = 0;

Penganan::Penganan(){
    keik = 0;
    panekuk = 0;
}

Penganan::Penganan(int keik, int panekuk){
    this->keik = keik;
    this->panekuk = panekuk;
}

int Penganan::GetKeik() const{
    return this->keik;
}

int Penganan::GetPanekuk() const{
    return this->panekuk;
}

void Penganan::SetKeik(int k){
    keik = k;
}

void Penganan::SetPanekuk(int p){
    panekuk = p;
}

Penganan operator+ (const Penganan& a, const Penganan& b){
    Penganan p;
    p.keik = a.keik + b.keik;
    p.panekuk = a.panekuk + b.panekuk;
    p.n_rumah = a.n_rumah + 1;

    return p;
}

Penganan operator- (const Penganan& a, const Penganan& b){
    Penganan p;
    if(a.keik > b.keik){
        p.keik = a.keik - b.keik;
        p.uang = a.uang + b.keik * 51;
    } else if(a.keik <= b.keik){
        p.keik = 0;
        p.uang = a.uang + a.keik * 51;
    }

    if(a.panekuk > b.panekuk){
        p.panekuk = a.panekuk - b.panekuk;
        p.uang = a.uang + b.panekuk * 37;
    } else if(a.panekuk <= b.panekuk){
        p.panekuk = 0;
        p.uang = a.uang + a.panekuk * 37;
    }
    p.n_rumah = a.n_rumah;

    return p;
}

Penganan operator^ (const Penganan& a, const int n){
    Penganan p;
    if(a.keik >= n){
        p.keik = a.keik - n;
    } else if (a.keik < n){
        p.keik = 0;
        p.uang = a.uang - ((n - a.keik) * 51);
    }

    if(a.panekuk >= n){
        p.panekuk = a.panekuk - n;
    } else if(a.panekuk < n){
        p.panekuk = 0;
        p.uang = a.uang - ((n - a.panekuk) * 37);
    }

    p.n_rumah = a.n_rumah;

    return p;
}

Penganan operator^ (const int n, const Penganan& a){
   Penganan p;
    if(a.keik >= n){
        p.keik = a.keik - n;
    } else if (a.keik < n){
        p.keik = 0;
        p.uang = a.uang - ((n - a.keik) * 51);
    }

    if(a.panekuk >= n){
        p.panekuk = a.panekuk - n;
    } else if(a.panekuk < n){
        p.panekuk = 0;
        p.uang = a.uang - ((n - a.panekuk) * 37);
    }

    p.n_rumah = a.n_rumah;

    return p;
}

int Penganan::JumlahUang(){
    return uang;
}

int Penganan::HitungNRumah(){
    return n_rumah;
}

void Penganan::Print(){
    printf("%dkeik-%dpanekuk\n", this->keik, this->panekuk);
}