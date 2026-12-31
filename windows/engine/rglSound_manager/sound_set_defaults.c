// rglSound_manager::sound_set_defaults(int const&, float, float, float, int)  Windows 0x4510a0

void __thiscall
FUN_004510a0(int param_1,int *param_2,float param_3,float param_4,float param_5,int param_6)

{
  FMOD::Sound::setDefaults
            (*(void **)(*(int *)(param_1 + 0xe60) + *param_2 * 4),param_3,param_4,param_5,param_6);
  return;
}

