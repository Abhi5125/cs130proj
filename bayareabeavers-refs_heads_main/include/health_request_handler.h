#ifndef HEALTH_REQUEST_HANDLER_H
#define HEALTH_REQUEST_HANDLER_H

#include "request_handler.h"

// This handler provides a /health check that always returns OK to show the
// server is running

class HealthRequestHandler : public RequestHandler {
public:
  explicit HealthRequestHandler(const std::string &prefix)
      : RequestHandler(prefix) {}

  std::unique_ptr<HttpResponse>
  handle_request(const HttpRequest &req) override {
    auto res = std::make_unique<HttpResponse>();
    res->status = 200;
    res->headers["Content-Type"] = "text/plain";
    res->body = "OK";
    return res;
  }
};

#endif // HEALTH_REQUEST_HANDLER_H