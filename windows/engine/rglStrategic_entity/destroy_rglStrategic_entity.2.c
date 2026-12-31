// rglStrategic_entity::~rglStrategic_entity()  Windows 0x452b40

void __fastcall FUN_00452b40(undefined4 *param_1)

{
  int iVar1;
  rsize_t _DstSize;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = param_1[0xb5];
  *param_1 = rglStrategic_entity::vftable;
  if (iVar1 != 0) {
    FUN_00452a60();
    FUN_00624159(iVar1);
    param_1[0xb5] = 0;
  }
  iVar1 = param_1[0xab];
  if (iVar1 != 0) {
    FUN_0042f0e0();
    FUN_00624159(iVar1);
    param_1[0xab] = 0;
  }
  if (param_1[0xac] != 0) {
    FUN_00624159(param_1[0xac]);
    param_1[0xac] = 0;
  }
  if (param_1[0xaa] != 0) {
    FUN_0043b090(param_1[0xaa]);
    param_1[0xaa] = 0;
  }
  uVar3 = 0;
  if ((int)(param_1[0xb2] - param_1[0xb1]) >> 2 != 0) {
    do {
      iVar1 = *(int *)(param_1[0xb1] + uVar3 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x10) != 0) {
          FUN_00624159(*(int *)(iVar1 + 0x10));
        }
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        FUN_00624159(iVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((int)(param_1[0xb2] - param_1[0xb1]) >> 2));
  }
  if (param_1[0xaf] != 0) {
    for (piVar4 = *(int **)(param_1[1] + 0xdc); piVar4 < *(int **)(param_1[1] + 0xe0);
        piVar4 = piVar4 + 1) {
      if (*piVar4 == param_1[0xaf]) {
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          FUN_0041ea30();
          FUN_00624159(iVar1);
        }
        iVar1 = param_1[1];
        iVar2 = *(int *)(iVar1 + 0xe0) - (int)(piVar4 + 1) >> 2;
        if (0 < iVar2) {
          _DstSize = iVar2 * 4;
          _memmove_s(piVar4,_DstSize,piVar4 + 1,_DstSize);
        }
        piVar4 = (int *)(iVar1 + 0xe0);
        *piVar4 = *piVar4 + -4;
        break;
      }
    }
    param_1[0xaf] = 0;
  }
  param_1[0x58] = 0;
  if (param_1[0xb1] != 0) {
    FUN_00624159(param_1[0xb1]);
  }
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  FUN_004489e0();
  return;
}

