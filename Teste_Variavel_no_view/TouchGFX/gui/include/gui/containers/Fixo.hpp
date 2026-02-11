#ifndef FIXO_HPP
#define FIXO_HPP

#include <gui_generated/containers/FixoBase.hpp>

class Fixo : public FixoBase
{
public:
    Fixo();
    virtual ~Fixo() {}

    virtual void initialize();
protected:
};

#endif // FIXO_HPP
