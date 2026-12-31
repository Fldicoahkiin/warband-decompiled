// rglSound_manager::sound_get_length(int const&)  Windows 0x4510e0

undefined4 __thiscall FUN_004510e0(int param_1,int *param_2)

{
  undefined4 unaff_retaddr;
  
  FMOD::Sound::getLength(*(void **)(*(int *)(param_1 + 0xe60) + *param_2 * 4),(uint *)&param_2,2);
  return unaff_retaddr;
}

