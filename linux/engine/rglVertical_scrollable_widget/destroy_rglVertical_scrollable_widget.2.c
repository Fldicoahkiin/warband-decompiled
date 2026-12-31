// rglVertical_scrollable_widget::~rglVertical_scrollable_widget()  Linux 0xed3ee0

/* rglVertical_scrollable_widget::~rglVertical_scrollable_widget() */

void __thiscall
rglVertical_scrollable_widget::~rglVertical_scrollable_widget(rglVertical_scrollable_widget *this)

{
  long *plVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR__rglScrollable_widget_01417940;
  rglRender_context::~rglRender_context((rglRender_context *)(this + 0x3d0));
  plVar1 = *(long **)(this + 0x3b0);
  plVar2 = *(long **)(this + 0x3b8);
  *(undefined ***)this = &PTR__rglContainer_widget_01418130;
  if (plVar1 != plVar2) {
    do {
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 1;
    } while (*(long **)(this + 0x3b8) != plVar1);
    plVar2 = *(long **)(this + 0x3b0);
  }
  *(long **)(this + 0x3b8) = plVar2;
  if (plVar2 != (long *)0x0) {
    ::operator_delete(plVar2);
  }
  rglString::~rglString((rglString *)(this + 0x318));
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

