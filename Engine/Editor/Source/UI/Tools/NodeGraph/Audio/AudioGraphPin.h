#pragma once

#include "Audio/Graph/AudioGraphTypes.h"
#include "UI/Tools/NodeGraph/EdNodeGraphPin.h"
#include "AudioGraphPin.generated.h"

namespace Lumina
{
    REFLECT()
    class EDITOR_API CAudioGraphPin : public CEdNodeGraphPin
    {
        GENERATED_BODY()

    public:

        // The schema declares one pin type per value kind under the kind's own name.
        void SetPinType(EAudioGraphType InType) { PinType = InType; SetSchemaType(FName(ToString(InType))); }
        EAudioGraphType GetPinType() const { return PinType; }

        // Audio pin names are single words borrowed from other domains and read differently there
        // (the panner's "Pan" is 声像, the envelope's "Level" is 电平), so they resolve against the
        // audio tags rather than the plain entries.
        const char* GetPinLocalizationContext() const override { return "audio"; }

    private:

        EAudioGraphType PinType = EAudioGraphType::Float;
    };
}
