// Missile::get_movement_dir() const  Windows 0x4e2bb0

float10 __fastcall FUN_004e2bb0(int param_1)

{
  if (*(int *)(param_1 + 0x2048) < 0) {
    return (float10)0.8;
  }
  return (float10)((float)*(int *)(*(int *)(param_1 + 0x2048) * 0xc38 + 0xc10 + DAT_008b8554) * 0.01
                  );
}

