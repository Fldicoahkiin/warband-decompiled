// Presentation_container::set_object_tooltip(int, rglString&)  Linux 0x10583c0

/* Presentation_container::set_object_tooltip(int, rglString&) */

void __thiscall
Presentation_container::set_object_tooltip
          (Presentation_container *this,int param_1,rglString *param_2)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  long lVar3;
  
  lVar3 = (long)param_1;
  iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
  if ((((iVar2 == 0) ||
       (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 1)) ||
      (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 10)) ||
     (((iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 6 ||
       (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 7)) ||
      ((iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 4 ||
       (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 9)))))) {
    plVar1 = *(long **)(*(long *)this + lVar3 * 8);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x10);
  }
  else {
    iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
    if (iVar2 != 8) {
      return;
    }
    plVar1 = (long *)**(undefined8 **)
                       (*(long *)(*(long *)(*(long *)this + lVar3 * 8) + 0x830) + 0x3b0);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x10);
  }
  if (UNRECOVERED_JUMPTABLE == rglWidget_base::set_tooltip_text) {
    rglString::operator=((rglString *)(plVar1 + 0x1d),param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x010584f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,param_2);
  return;
}

