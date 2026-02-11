#ifndef CAPAVIEW_HPP
#define CAPAVIEW_HPP

#include <gui_generated/capa_screen/CAPAViewBase.hpp>
#include <gui/capa_screen/CAPAPresenter.hpp>

class CAPAView : public CAPAViewBase
{
public:
    CAPAView();
    virtual ~CAPAView() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
protected:
};

#endif // CAPAVIEW_HPP
