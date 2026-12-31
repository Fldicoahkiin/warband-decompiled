// Presentation_container::object_obtain_focus(int const&)  Linux 0x1058350

/* Presentation_container::object_obtain_focus(int const&) */

void __thiscall
Presentation_container::object_obtain_focus(Presentation_container *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(*(long *)this + (long)*param_1 * 8) + 0x1d8))();
  if (iVar1 != 6) {
    iVar1 = (**(code **)(**(long **)(*(long *)this + (long)*param_1 * 8) + 0x1d8))();
    if (iVar1 != 7) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x010583b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)this + (long)*param_1 * 8) + 0x170))();
  return;
}

