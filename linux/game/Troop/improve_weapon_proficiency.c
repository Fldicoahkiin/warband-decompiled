// Troop::improve_weapon_proficiency(int, float)  Linux 0xedf450

/* Troop::improve_weapon_proficiency(int, float) */

void __thiscall Troop::improve_weapon_proficiency(Troop *this,int param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  fVar1 = *(float *)(this + (long)param_1 * 4 + 0x2b8);
  uVar2 = *(uint *)(this + 0x2ac) >> 0xc & 0xf;
  uVar3 = 10;
  if ((int)skills._13420_4_ < 0xb) {
    uVar3 = skills._13420_4_;
  }
  fVar4 = 70.0 / (fVar1 + 70.0);
  if ((int)uVar3 < (int)uVar2) {
    uVar2 = uVar3;
  }
  if ((float)*(int *)(&DAT_0142d740 + (long)(int)uVar2 * 4) < fVar1) {
    fVar4 = fVar4 * (20.0 / ((fVar1 - (float)*(int *)(&DAT_0142d740 + (long)(int)uVar2 * 4)) + 20.0)
                    );
  }
  if (50.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (100.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (150.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (200.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (250.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (300.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (350.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (400.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (450.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (500.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (550.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (600.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (650.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  if (700.0 < fVar1) {
    fVar4 = fVar4 * 0.65;
  }
  uVar3 = 0;
  fVar4 = (fVar4 + fVar4) * param_2 + fVar1;
  if (0.0 <= fVar4) {
    uVar3 = -(uint)(1000.0 < fVar4) & 0x447a0000 | ~-(uint)(1000.0 < fVar4) & (uint)fVar4;
  }
  *(uint *)(this + (long)param_1 * 4 + 0x2b8) = uVar3;
  if ((uint)param_1 < 2) {
    if ((fVar1 < 250.0) && (250.0 <= *(float *)(this + (long)param_1 * 4 + 0x2b8))) {
      Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,0x14);
      return;
    }
  }
  else if (((param_1 - 3U < 4) && (fVar1 < 250.0)) &&
          (250.0 <= *(float *)(this + (long)param_1 * 4 + 0x2b8))) {
    Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,0x15);
    return;
  }
  return;
}

