// FUN_00587370  Windows 0x587370

void * __thiscall FUN_00587370(void *param_1,void *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  _memcpy(param_1,param_2,0x2630);
  *(undefined1 *)((int)param_1 + 0x2634) = *(undefined1 *)((int)param_2 + 0x2634);
  *(undefined4 *)((int)param_1 + 0x2638) = *(undefined4 *)((int)param_2 + 0x2638);
  *(undefined4 *)((int)param_1 + 0x2640) = *(undefined4 *)((int)param_2 + 0x2640);
  *(undefined4 *)((int)param_1 + 0x2644) = *(undefined4 *)((int)param_2 + 0x2644);
  *(undefined4 *)((int)param_1 + 0x2648) = *(undefined4 *)((int)param_2 + 0x2648);
  *(undefined4 *)((int)param_1 + 0x264c) = *(undefined4 *)((int)param_2 + 0x264c);
  *(undefined1 *)((int)param_1 + 0x2654) = *(undefined1 *)((int)param_2 + 0x2654);
  *(undefined4 *)((int)param_1 + 0x2658) = *(undefined4 *)((int)param_2 + 0x2658);
  *(undefined4 *)((int)param_1 + 0x2660) = *(undefined4 *)((int)param_2 + 0x2660);
  *(undefined4 *)((int)param_1 + 0x2664) = *(undefined4 *)((int)param_2 + 0x2664);
  *(undefined4 *)((int)param_1 + 0x2668) = *(undefined4 *)((int)param_2 + 0x2668);
  *(undefined4 *)((int)param_1 + 0x266c) = *(undefined4 *)((int)param_2 + 0x266c);
  *(undefined1 *)((int)param_1 + 0x2670) = *(undefined1 *)((int)param_2 + 0x2670);
  *(undefined1 *)((int)param_1 + 0x2671) = *(undefined1 *)((int)param_2 + 0x2671);
  puVar1 = (undefined1 *)((int)param_1 + 0x2672);
  iVar2 = 0x104;
  do {
    *puVar1 = puVar1[(int)param_2 - (int)param_1];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)((int)param_1 + 0x2776);
  iVar2 = 0x104;
  do {
    *puVar1 = puVar1[(int)param_2 - (int)param_1];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)((int)param_1 + 0x2880) = *(undefined4 *)((int)param_2 + 0x2880);
  *(undefined4 *)((int)param_1 + 0x2884) = *(undefined4 *)((int)param_2 + 0x2884);
  return param_1;
}

