// Game::compute_number_advantage(int, int, int)  macOS 0x10094953c

int FUN_10094953c(long param_1,undefined4 param_2,float param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int local_4c;
  int local_48 [4];
  float local_38;
  float local_34;
  
  lVar1 = param_1 + 0x870;
  local_38 = (float)param_4;
  iVar2 = FUN_10090e124(lVar1,param_3);
  local_48[3] = param_2;
  if (iVar2 == 0) {
    local_48[2] = 0;
    local_48[1] = 0;
    local_48[0] = 0;
    local_4c = 0;
  }
  else {
    local_4c = 0;
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    FUN_100912f86(param_1,param_3,&local_4c);
  }
  iVar2 = local_48[3];
  iVar7 = local_4c - local_48[0];
  iVar3 = FUN_10090e124(lVar1,local_48[3]);
  fVar9 = 0.0;
  if (iVar3 != 0) {
    lVar5 = FUN_100909698(lVar1,iVar2);
    iVar3 = *(int *)(lVar5 + 0x278);
    fVar9 = 0.0;
    if (0 < iVar3) {
      uVar6 = *(undefined8 *)(lVar5 + 0x260);
      iVar2 = 0;
      iVar8 = 0;
      local_34 = param_3;
      do {
        iVar4 = FUN_10090ea90(uVar6,iVar8,0x110);
        iVar2 = iVar2 + iVar4;
        iVar8 = iVar8 + 1;
      } while (iVar3 != iVar8);
      fVar9 = (float)iVar2;
      param_3 = local_34;
      iVar2 = local_48[3];
    }
  }
  fVar10 = local_38;
  local_34 = fVar9;
  if ((int)local_38 < 0) {
    fVar9 = 0.0;
  }
  else {
    iVar3 = FUN_10090e124(lVar1,local_38);
    fVar9 = 0.0;
    if (iVar3 != 0) {
      local_4c = 0;
      local_48[0] = 0;
      local_48[1] = 0;
      local_48[2] = 0;
      FUN_100912f86(param_1,fVar10,&local_4c,local_48);
      fVar9 = (float)(local_4c - local_48[0]);
    }
  }
  local_38 = (local_34 + fVar9) / (float)iVar7;
  if (1.0 <= local_38) {
    local_38 = local_38 + -1.0;
  }
  else {
    local_38 = 1.0 - 1.0 / local_38;
  }
  fVar10 = (local_34 + fVar9 + (float)iVar7) / 50.0;
  fVar9 = 0.5;
  if ((0.5 <= fVar10) && (fVar9 = fVar10, 1.0 < fVar10)) {
    fVar9 = 1.0;
  }
  local_38 = local_38 * fVar9;
  fVar9 = (float)_floorf();
  iVar7 = (int)fVar9 + (uint)(0.5 < local_38 - fVar9);
  iVar3 = FUN_10090e124(lVar1,iVar2);
  if (iVar3 != 0) {
    uVar6 = FUN_100909698(lVar1,iVar2);
    iVar2 = FUN_10090fe2c(uVar6,0xf);
    iVar7 = iVar7 + iVar2 / 2;
  }
  iVar2 = FUN_10090e124(lVar1,param_3);
  if (iVar2 != 0) {
    uVar6 = FUN_100909698(lVar1,param_3);
    iVar2 = FUN_10090fe2c(uVar6,0xf);
    iVar7 = iVar7 - iVar2 / 2;
  }
  iVar2 = 0x14;
  if (iVar7 < 0x15) {
    iVar2 = iVar7;
  }
  iVar3 = -0x14;
  if (-0x15 < iVar2) {
    iVar3 = iVar2;
  }
  return iVar3;
}

