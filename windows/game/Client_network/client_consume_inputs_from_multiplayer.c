// Client_network::client_consume_inputs_from_multiplayer(bool const&)  Windows 0x474230

void FUN_00474230(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined1 local_19;
  int local_18 [2];
  int local_10;
  int iStack_c;
  double local_8;
  
  FUN_0046b610(1);
  if ((DAT_0087c36c != 0) && (DAT_00dd9cf8 == '\0')) {
    local_19 = 1;
    FUN_0046e970(DAT_0087c36c,&local_19);
  }
  fVar5 = (float10)FUN_0040e890(5);
  local_8 = (double)fVar5;
  local_18[0] = 0;
  do {
    iVar4 = local_18[0];
    if (DAT_00dd9cf8 == '\0') {
      if (local_18[0] == 0) goto LAB_0047429b;
    }
    else if (local_18[0] != 0) {
LAB_0047429b:
      iVar3 = local_18[0] * 0x10210;
      if ((&DAT_00dd9df0)[local_18[0] * 0x4084] != 0) {
        if ((&DAT_00dd9df0)[local_18[0] * 0x4084] == 2) {
          if (fVar5 - (float10)20.0 <= (float10)*(double *)(&DAT_00de9108 + iVar3)) {
LAB_004742ee:
            if ((&DAT_00dd9e10)[iVar3] == '\0') {
LAB_0047438f:
              iVar4 = 0;
              if (0 < *(int *)(iVar3 + 0xde8e58)) {
                iVar2 = iVar3 + 0xde1658;
                do {
                  FUN_00473ca0(local_18,iVar2,param_1);
                  iVar4 = iVar4 + 1;
                  iVar2 = iVar2 + 0x600;
                } while (iVar4 < *(int *)(iVar3 + 0xde8e58));
                fVar5 = (float10)local_8;
              }
              *(undefined4 *)(iVar3 + 0xde8e58) = 0;
              iVar4 = local_18[0];
              goto LAB_004743d2;
            }
            if (fVar5 - (float10)1.0 <= (float10)*(double *)(&DAT_00de9108 + iVar3)) {
              local_10 = (&DAT_008b84c8)[*(int *)(iVar3 + 0xdd9e18) * 2] -
                         *(uint *)(iVar3 + 0xdd9e20);
              iStack_c = ((&DAT_008b84cc)[*(int *)(iVar3 + 0xdd9e18) * 2] -
                         *(int *)(iVar3 + 0xdd9e24)) -
                         (uint)((uint)(&DAT_008b84c8)[*(int *)(iVar3 + 0xdd9e18) * 2] <
                               *(uint *)(iVar3 + 0xdd9e20));
              if ((float)((float10)CONCAT44(iStack_c,local_10) / (float10)100000.0) < 0.0)
              goto LAB_0047438f;
            }
          }
        }
        else if (fVar5 - (float10)3.0 <= (float10)*(double *)(&DAT_00de9108 + iVar3))
        goto LAB_004742ee;
        FUN_0048a730(0);
        uVar1 = (&DAT_008b84c8)[*(int *)(&DAT_00dd9df8 + iVar3) * 2];
        iVar2 = (&DAT_008b84cc)[*(int *)(&DAT_00dd9df8 + iVar3) * 2];
        *(uint *)(&DAT_00dd9e00 + iVar3) = uVar1 + 5000000;
        *(uint *)(&DAT_00dd9e04 + iVar3) = iVar2 + (uint)(0xffb3b4bf < uVar1);
        FUN_0048b100();
        fVar5 = (float10)local_8;
      }
    }
LAB_004743d2:
    local_18[0] = iVar4 + 1;
    if (0xf9 < local_18[0]) {
      DAT_01d9a46c = 1;
      FUN_0046b630();
      return;
    }
  } while( true );
}

