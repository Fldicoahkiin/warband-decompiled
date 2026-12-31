// rglContainer_widget::rglContainer_widget(rglString const&)  Linux 0xed7d50

/* rglContainer_widget::rglContainer_widget(rglString const&) */

void __thiscall
rglContainer_widget::rglContainer_widget(rglContainer_widget *this,rglString *param_1)

{
  rglWidget_base::rglWidget_base((rglWidget_base *)this);
  *(undefined ***)this = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 00ed7d70 to 00ed7d74 has its CatchHandler @ 00ed7db0 */
  rglString::rglString((rglString *)(this + 0x318));
  *(undefined8 *)(this + 0x3b0) = 0;
  *(undefined8 *)(this + 0x3b8) = 0;
  *(undefined8 *)(this + 0x3c0) = 0;
                    /* try { // try from 00ed7d9c to 00ed7da0 has its CatchHandler @ 00ed7db5 */
  rglString::operator=((rglString *)(this + 0x318),param_1);
  *(undefined4 *)(this + 0x3c8) = 0;
  return;
}

