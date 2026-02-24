//Creacion para un entorno tipo API 

#include <iostream>
#include "httplib.h"
#include <fstream>

using namespace std;
using namespace httplib;

int main() {
    Server svr;

    svr.Get("/", [](const Request&, Response& res) {
        res.set_content("Microservicio C++ perfectamente funcional", "text/plain");
    });

    svr.Get("/Productos", [](const Request&, Response& res) {
        ifstream archivo("data.txt");
        string contenido, linea;

        while (getline(archivo, linea)) {
            contenido += linea + "\n";
        }

        archivo.close();

        res.set_content(contenido, "text/plain");
    });

    int port = 8080;
    if (const char* p = getenv("PORT")) {
        port = atoi(p);
    }

    cout << "Servidor activo en puerto " << port << endl;
    svr.listen("0.0.0.0", port);

    return 0;
}