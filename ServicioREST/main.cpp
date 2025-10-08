#include <httplib.h>
#include <iostream>
#include <string>

using namespace httplib;

int main() {
    Server svr;

    // Endpoint para registrar progreso
    svr.Post("/progreso", [](const Request& req, Response& res) {
        std::string data = req.body;
        std::cout << "Progreso recibido: " << data << std::endl;
        res.set_content("{\"status\": \"ok\", \"mensaje\": \"Progreso registrado\"}", "application/json");
    });

    // Endpoint para consultar progreso
    svr.Get("/progreso", [](const Request& req, Response& res) {
        res.set_content("{\"nivel\": 3, \"puntuacion\": 4500}", "application/json");
    });

    std::cout << "Servidor REST escuchando en http://localhost:8080..." << std::endl;
    svr.listen("localhost", 8080);
}
