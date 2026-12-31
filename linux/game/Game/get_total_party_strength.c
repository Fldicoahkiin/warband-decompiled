// Game::get_total_party_strength(int)  Linux 0xe77df0

/* Game::get_total_party_strength(int) */

float __thiscall Game::get_total_party_strength(Game *this,int param_1)

{
  rglHash_vector<Party> *this_00;
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  float fVar10;
  float local_2c;
  
  local_2c = 0.0;
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    this_00 = (rglHash_vector<Party> *)(this + 0x870);
    uVar9 = param_1;
    iVar3 = FUN_00e6b2e0(this_00);
    if (iVar3 != 0) {
      lVar4 = rglHash_vector<Party>::operator[](this_00,uVar9);
      if (0 < *(int *)(lVar4 + 0x278)) {
        pbVar1 = (byte *)(*(long *)(lVar4 + 0x260) + 0x28 +
                         (ulong)(*(int *)(lVar4 + 0x278) - 1) * 0x20);
        pbVar5 = (byte *)(*(long *)(lVar4 + 0x260) + 8);
LAB_00e77ed9:
        do {
          if ((*pbVar5 & 1) == 0) {
            lVar4 = (long)*(int *)(pbVar5 + -4) * 0x1070 + *(long *)(this + 0x141a8);
            if ((*(byte *)(lVar4 + 0x268) & 0x10) == 0) {
              pbVar6 = pbVar5 + 0x20;
              fVar10 = (float)*(int *)(lVar4 + 0x2e8) + 12.0;
              local_2c = fVar10 * fVar10 * 0.01 *
                         (float)(*(int *)(pbVar5 + -8) - *(int *)(pbVar5 + 8)) + local_2c;
              pbVar5 = pbVar6;
              if (pbVar6 == pbVar1) break;
              goto LAB_00e77ed9;
            }
            if (*(int *)(pbVar5 + -4) == *(int *)(this + 0x74c)) {
              bVar2 = *(float *)(lVar4 + 0x2d8) <= (float)module_ini_options._208_4_ &&
                      (float)module_ini_options._208_4_ != *(float *)(lVar4 + 0x2d8);
            }
            else {
              bVar2 = *(float *)(lVar4 + 0x2d8) <= (float)module_ini_options._204_4_ &&
                      (float)module_ini_options._204_4_ != *(float *)(lVar4 + 0x2d8);
            }
            if (!bVar2) {
              fVar10 = (float)*(int *)(lVar4 + 0x2e8) + 12.0;
              local_2c = fVar10 * fVar10 * 0.01 + local_2c;
            }
          }
          pbVar5 = pbVar5 + 0x20;
        } while (pbVar5 != pbVar1);
      }
      uVar8 = 0;
      while( true ) {
        lVar4 = rglHash_vector<Party>::operator[](this_00,param_1);
        if ((ulong)(*(long *)(lVar4 + 0x298) - *(long *)(lVar4 + 0x290) >> 2) <= uVar8) break;
        lVar7 = rglHash_vector<Party>::operator[](this_00,param_1);
        lVar4 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        fVar10 = get_total_party_strength(this,*(int *)(*(long *)(lVar7 + 0x290) + lVar4));
        local_2c = fVar10 + local_2c;
      }
    }
  }
  return local_2c;
}

