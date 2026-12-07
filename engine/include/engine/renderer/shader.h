#pragma once

namespace bk
{
    class Shader
    {
    public:
        unsigned int ID;

        Shader() = default;
        ~Shader();

        void use();
        void load(const char* vertexPath, const char* fragmentPath);
        void setBool(const std::string &name, bool value) const;  
        void setInt(const std::string &name, int value) const;   
        void setFloat(const std::string &name, float value) const;
        void destroy();

    private:
        enum ErrorType
        {
            VERTEX,
            FRAGMENT,
            PROGRAM
        };

        void checkCompileErrors(unsigned int shader, ErrorType type);
    };
}
  