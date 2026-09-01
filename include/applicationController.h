#pragma once

/**
 * Coordinates application startup and cyclic work.  The domain modules form
 * the model, while webUI is the view; Arduino's setup()/loop() only delegate
 * to this controller.
 */
class ApplicationController {
public:
  void begin();
  void update();
};

extern ApplicationController applicationController;
