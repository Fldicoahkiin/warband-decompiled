// FUN_1008d5366  macOS 0x1008d5366

long * FUN_1008d5366(long *param_1,long *param_2,long param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  bad_cast *this;
  long lVar4;
  off_t oVar5;
  long *plVar6;
  long *plVar7;
  byte bVar8;
  
  bVar8 = 0;
  if ((long *)param_2[0x10] == (long *)0x0) {
    this = (bad_cast *)___cxa_allocate_exception(8);
    std::bad_cast::bad_cast(this);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(this,PTR_typeinfo_100c101b0,PTR__bad_cast_100c10190);
  }
  iVar1 = (**(code **)(*(long *)param_2[0x10] + 0x30))();
  if (((param_2[0xf] != 0) &&
      (((param_3 == 0 || (0 < iVar1)) &&
       (iVar2 = (**(code **)(*param_2 + 0x30))(param_2), iVar2 == 0)))) && (param_4 < 3)) {
    oVar5 = 0;
    if (0 < iVar1) {
      oVar5 = param_3 * iVar1;
    }
    iVar1 = _fseeko((FILE *)param_2[0xf],oVar5,param_4);
    if (iVar1 == 0) {
      lVar3 = _ftello((FILE *)param_2[0xf]);
      plVar6 = param_2 + 0x11;
      plVar7 = param_1;
      for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
        *plVar7 = *plVar6;
        plVar6 = plVar6 + (ulong)bVar8 * -2 + 1;
        plVar7 = plVar7 + (ulong)bVar8 * -2 + 1;
      }
      goto LAB_1008d5424;
    }
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar3 = -1;
LAB_1008d5424:
  param_1[0x10] = lVar3;
  return param_1;
}

