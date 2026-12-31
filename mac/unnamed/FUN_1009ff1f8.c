// FUN_1009ff1f8  macOS 0x1009ff1f8

void FUN_1009ff1f8(long *param_1,ulong param_2)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  logic_error *this;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
      this = (logic_error *)___cxa_allocate_exception(0x10);
      std::logic_error::logic_error
                (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
    }
    pvVar4 = operator_new(param_2 * 8);
    pvVar1 = (void *)*param_1;
    *param_1 = (long)pvVar4;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[1] = param_2;
    uVar5 = 0;
    do {
      *(undefined8 *)(*param_1 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (param_2 != uVar5);
    plVar10 = (long *)param_1[2];
    if (plVar10 != (long *)0x0) {
      uVar7 = plVar10[1];
      uVar5 = param_2 - 1;
      if ((uVar5 & param_2) == 0) {
        uVar7 = uVar7 & uVar5;
      }
      else if (param_2 <= uVar7) {
        uVar7 = uVar7 % param_2;
      }
      *(long **)(*param_1 + uVar7 * 8) = param_1 + 2;
      while (plVar2 = (long *)*plVar10, plVar2 != (long *)0x0) {
        uVar8 = plVar2[1];
        if ((uVar5 & param_2) == 0) {
          uVar8 = uVar8 & uVar5;
        }
        else if (param_2 <= uVar8) {
          uVar8 = uVar8 % param_2;
        }
        if (uVar8 == uVar7) {
          plVar10 = plVar2;
        }
        else if (*(long *)(*param_1 + uVar8 * 8) == 0) {
          *(long **)(*param_1 + uVar8 * 8) = plVar10;
          uVar7 = uVar8;
          plVar10 = plVar2;
        }
        else {
          plVar6 = plVar2;
          if ((long *)*plVar2 != (long *)0x0) {
            plVar3 = (long *)*plVar2;
            do {
              plVar9 = plVar3;
              if ((int)plVar2[2] != (int)plVar9[2]) break;
              plVar6 = plVar9;
              plVar3 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          *plVar10 = *plVar6;
          *plVar6 = **(long **)(*param_1 + uVar8 * 8);
          **(undefined8 **)(*param_1 + uVar8 * 8) = plVar2;
        }
      }
    }
  }
  return;
}

