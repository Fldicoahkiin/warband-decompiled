// ___loctotime64_t  Windows 0x637639

/* Library Function - Single Match
    ___loctotime64_t
   
   Library: Visual Studio 2008 Release */

__time64_t __cdecl
___loctotime64_t(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                )

{
  uint uVar1;
  errno_t eVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  undefined8 uVar11;
  tm local_38;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar6 = param_1;
  uVar7 = param_1 - 0x76c;
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  if (((((int)uVar7 < 0x46) || (0x44c < (int)uVar7)) || (0xb < param_2 - 1U)) ||
     (((0x17 < (uint)param_4 || (0x3b < (uint)param_5)) || ((0x3b < (uint)param_6 || (param_3 < 1)))
      ))) {
LAB_0063788f:
    piVar3 = __errno();
    *piVar3 = 0x16;
    uVar1 = 0xffffffff;
    iVar6 = -1;
    goto LAB_0063789f;
  }
  if (*(int *)(&DAT_008644b4 + param_2 * 4) - *(int *)(&DAT_008644b0 + param_2 * 4) < param_3) {
    uVar1 = uVar7 & 0x80000003;
    bVar9 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar9 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if ((((!bVar9) || ((int)uVar7 % 100 == 0)) && (param_1 % 400 != 0)) ||
       ((param_2 != 2 || (0x1d < param_3)))) goto LAB_0063788f;
  }
  iVar4 = *(int *)(&DAT_008644b0 + param_2 * 4) + param_3;
  uVar1 = uVar7 & 0x80000003;
  bVar9 = uVar1 == 0;
  if ((int)uVar1 < 0) {
    bVar9 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if ((((bVar9) && ((int)uVar7 % 100 != 0)) || (iVar5 = param_1 % 400, param_1 = iVar4, iVar5 == 0))
     && (param_1 = iVar4, 2 < param_2)) {
    param_1 = iVar4 + 1;
  }
  iVar4 = iVar6 + -0x76d;
  iVar4 = ((iVar6 + -0x641) / 400 - iVar4 / 100) + -0x11 +
          ((int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2);
  local_14 = iVar4 >> 0x1f;
  lVar10 = __allmul(iVar6 + -0x7b2,((int)uVar7 >> 0x1f) - (uint)(uVar7 < 0x46),0x16d,0);
  lVar10 = lVar10 + CONCAT44(local_14,iVar4);
  local_14 = (int)((ulonglong)lVar10 >> 0x20);
  uVar11 = __allmul(lVar10 + param_1,0x18,0);
  uVar11 = __allmul((uint)uVar11 + param_4,
                    (int)((ulonglong)uVar11 >> 0x20) + (param_4 >> 0x1f) +
                    (uint)CARRY4((uint)uVar11,param_4),0x3c,0);
  uVar11 = __allmul((uint)uVar11 + param_5,
                    (int)((ulonglong)uVar11 >> 0x20) + (param_5 >> 0x1f) +
                    (uint)CARRY4((uint)uVar11,param_5),0x3c,0);
  uVar8 = (uint)uVar11 + param_6;
  ___tzset();
  eVar2 = __get_daylight(&local_c);
  if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar2 = __get_dstbias((long *)&local_10);
  if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar2 = __get_timezone((long *)&local_8);
  if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  uVar1 = uVar8 + local_8;
  local_38.tm_yday = param_1;
  iVar6 = (int)((ulonglong)uVar11 >> 0x20) + (param_6 >> 0x1f) + (uint)CARRY4((uint)uVar11,param_6)
          + ((int)local_8 >> 0x1f) + (uint)CARRY4(uVar8,local_8);
  local_38.tm_mon = param_2 + -1;
  local_38.tm_hour = param_4;
  local_38.tm_min = param_5;
  local_38.tm_sec = param_6;
  if (param_7 != 1) {
    if ((param_7 != -1) || (local_c == 0)) goto LAB_0063789f;
    local_38.tm_year = uVar7;
    iVar4 = __isindst(&local_38);
    if (iVar4 == 0) goto LAB_0063789f;
  }
  bVar9 = CARRY4(uVar1,local_10);
  uVar1 = uVar1 + local_10;
  iVar6 = iVar6 + ((int)local_10 >> 0x1f) + (uint)bVar9;
LAB_0063789f:
  return CONCAT44(iVar6,uVar1);
}

