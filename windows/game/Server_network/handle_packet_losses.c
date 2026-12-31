// Server_network::handle_packet_losses()  Windows 0x48e6f0

void FUN_0048e6f0(void)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_0040e890(5);
  iVar1 = 0x10210;
  do {
    if ((*(int *)((int)&DAT_00dd9df0 + iVar1) != 0) &&
       (uVar2 = 0, *(int *)(iVar1 + 0xde90c0) - *(int *)(iVar1 + 0xde90bc) >> 2 != 0)) {
      do {
        if (*(double *)(*(int *)(*(int *)(iVar1 + 0xde90bc) + uVar2 * 4) + 8) < (double)fVar3 - 3.0)
        {
          FUN_00491a40(uVar2);
          *(int *)(iVar1 + 0xde91a4) = *(int *)(iVar1 + 0xde91a4) + 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(*(int *)(iVar1 + 0xde90c0) - *(int *)(iVar1 + 0xde90bc) >> 2));
    }
    iVar1 = iVar1 + 0x10210;
  } while (iVar1 < 0xfc03a0);
  return;
}

