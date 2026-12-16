#pragma once

namespace bk
{
    struct Texture
    {
        enum Type
        {
            DIFFUSE,
            SPECULAR
        };

        static constexpr std::string typeToString(Type type)
        {
            switch (type)
            {
            case DIFFUSE: return "texture_diffuse";
            case SPECULAR:   return "texture_specular";
            default:    return "???";
            }
        }

        unsigned int id;
        Type type;
        std::string path;
    };
}