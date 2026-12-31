// FUN_00498b40  Windows 0x498b40

undefined4 FUN_00498b40(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  uint uVar4;
  undefined2 uStack_32;
  undefined2 uStack_2e;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  puVar1 = param_2;
  uVar2 = SUB42(&local_18,0);
  uStack_2e = (undefined2)((uint)&local_18 >> 0x10);
  uStack_32 = (undefined2)((uint)&param_2 >> 0x10);
  local_14 = 0x10;
  local_18 = 0;
  uVar4 = param_3;
  iVar3 = WSARecvFrom(param_1,param_3,1,(short)&param_2,uVar2,
                      -(uint)(param_2 != (undefined4 *)0x0) & (uint)local_10,
                      -(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_14,0,0);
  if (iVar3 == -1) {
    iVar3 = Ordinal_111();
    if ((iVar3 == 0x2733) || (iVar3 == 0x2746)) {
      return 0;
    }
  }
  else if ((uVar4 & 0x8000) == 0) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = CONCAT22(uStack_2e,uVar2);
      uVar2 = Ordinal_15(CONCAT22(uVar2,uStack_32));
      *(undefined2 *)(puVar1 + 1) = uVar2;
    }
    return unaff_ESI;
  }
  return 0xffffffff;
}

