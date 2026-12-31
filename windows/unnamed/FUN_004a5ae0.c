// FUN_004a5ae0  Windows 0x4a5ae0

float10 FUN_004a5ae0(float param_1,float param_2)

{
  int iVar1;
  float local_8;
  
  local_8 = 70.0 / (param_1 + 70.0);
  iVar1 = FUN_0048b460(0x1b);
  if (10 < iVar1) {
    iVar1 = 10;
  }
  if ((float)*(int *)(&DAT_0080edb0 + iVar1 * 4) < param_1) {
    local_8 = (20.0 / ((param_1 - (float)*(int *)(&DAT_0080edb0 + iVar1 * 4)) + 20.0)) * local_8;
  }
  if (50.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (100.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (150.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (200.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (250.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (300.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (350.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (400.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (450.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (500.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (550.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (600.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (650.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  if (700.0 < param_1) {
    local_8 = local_8 * 0.65;
  }
  return (float10)((local_8 + local_8) * param_2 + param_1);
}

