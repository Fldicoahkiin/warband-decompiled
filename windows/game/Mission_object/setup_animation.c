// Mission_object::setup_animation(rglMatrix_frame const&, float const&, int const&, float const&)  Windows 0x46c8b0

void __thiscall
FUN_0046c8b0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_00519a00(0);
  if ((-1 < *(int *)(param_1 + 0x168)) &&
     ((float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x170) * 2] -
                                *(int *)(param_1 + 0x17c)) -
                                (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] <
                                      *(uint *)(param_1 + 0x178)),
                                (&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] -
                                *(uint *)(param_1 + 0x178)) / (float10)100000.0) <
      *(float *)(param_1 + 0x16c))) {
    fVar1 = *(float *)(param_1 + 0x184) *
            ((float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x170) * 2] -
                                       *(int *)(param_1 + 0x17c)) -
                                       (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] <
                                             *(uint *)(param_1 + 0x178)),
                                       (&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] -
                                       *(uint *)(param_1 + 0x178)) / (float10)100000.0) /
            *(float *)(param_1 + 0x16c));
    *(float *)(param_1 + 400) = *(float *)(param_1 + 0x194) + fVar1;
    *(float *)(param_1 + 0x188) = fVar1 + *(float *)(param_1 + 0x188);
  }
  if (*param_5 == 0.0) {
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined1 *)(param_1 + 0x18c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x18c) = 1;
    *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 400);
  }
  puVar3 = (undefined4 *)(param_1 + 0x18);
  puVar4 = (undefined4 *)(param_1 + 0x118);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(param_1 + 0xd8);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x168) = *param_4;
  *(undefined4 *)(param_1 + 0x16c) = *param_3;
  *(undefined4 *)(param_1 + 0x178) = (&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2];
  *(undefined4 *)(param_1 + 0x17c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x170) * 2];
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(float *)(param_1 + 0x184) = *param_5;
  return;
}

