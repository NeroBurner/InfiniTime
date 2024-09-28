#pragma once

#include "displayapp/screens/Screen.h"
#include "displayapp/DisplayApp.h"

namespace Pinetime {

  namespace Applications {
    namespace Screens {

      class WatchFaceEmpty: public Screen {
      public:
        WatchFaceEmpty();

        ~WatchFaceEmpty() override;

        void Refresh() override;

      private:
      };
    }

    template <>
    struct WatchFaceTraits<WatchFace::Empty> {
      static constexpr WatchFace watchFace = WatchFace::Empty;
      static constexpr const char* name = "Empty face";

      static Screens::Screen* Create(AppControllers& /*controllers*/) {
        return new Screens::WatchFaceEmpty();
      };

      static bool IsAvailable(Pinetime::Controllers::FS& /*filesystem*/) {
        return true;
      }
    };
  }
}
