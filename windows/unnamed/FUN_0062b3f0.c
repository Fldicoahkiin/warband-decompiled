// FUN_0062b3f0  Windows 0x62b3f0

undefined4 __fastcall
FUN_0062b3f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  byte *in_EAX;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  undefined1 *puVar4;
  byte *unaff_ESI;
  int iVar5;
  int iStack_c;
  undefined4 uStack_8;
  
  *unaff_ESI = *unaff_ESI ^ (byte)((uint)param_2 >> 8) ^ *in_EAX;
  puVar4 = (undefined1 *)((int)register0x00000010 + -4);
  if ((*(uint *)(param_3 + 4) & 6) == 0) {
    iStack_c = param_3;
    uStack_8 = param_5;
    *(int **)(param_4 + -4) = &iStack_c;
    iVar5 = *(int *)(param_4 + 0xc);
    iVar3 = *(int *)(param_4 + 8);
    iVar2 = __ValidateEH3RN(param_4);
    if (iVar2 < 1) {
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 8;
    }
    else {
      for (; iVar5 != -1; iVar5 = *(int *)(iVar3 + iVar5 * 0xc)) {
        pcVar1 = *(code **)(iVar3 + 4 + iVar5 * 0xc);
        if (pcVar1 != (code *)0x0) {
          iVar3 = (*pcVar1)();
          param_4 = *(int *)(puVar4 + 0xc);
          if (iVar3 != 0) {
            if (iVar3 < 0) {
              return 0;
            }
            _CallDestructExceptionObject(*(undefined4 *)(puVar4 + 8),1);
            iVar3 = *(int *)(param_4 + 8);
            __global_unwind2(param_4);
            puVar4 = (undefined1 *)(param_4 + 0x10);
            __local_unwind2(param_4,iVar5);
            __NLG_Notify(1);
            *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(iVar3 + extraout_ECX * 4);
            param_4 = 0;
            iVar5 = 0;
            (**(code **)(iVar3 + 8 + extraout_ECX * 4))();
          }
        }
        iVar3 = *(int *)(param_4 + 8);
      }
    }
  }
  else {
    __local_unwind2(param_4,0xffffffff,(int)register0x00000010 + -4,(int)register0x00000010 + -4);
  }
  return 1;
}

