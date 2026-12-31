// rglSound_manager::start_track(int, int const&)  Linux 0xe234d0

/* rglSound_manager::start_track(int, int const&) */

void __thiscall rglSound_manager::start_track(rglSound_manager *this,int param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  long lVar4;
  float fVar5;
  
  *(int *)(this + (long)*param_2 * 4 + 0x13d0) = param_1;
  pbVar2 = *(byte **)(*(long *)(this + 0x38) +
                     (long)*(int *)(this + (long)*param_2 * 4 + 0x13d0) * 8);
  if ((*pbVar2 & 0x40) == 0) {
    uVar3 = rglString::char_p((rglString *)(pbVar2 + 0x10));
    FMOD::System::createSound
              (*(char **)(this + 0x1018),uVar3,(FMOD_CREATESOUNDEXINFO *)0x10080,(Sound **)0x0);
  }
  else {
    uVar3 = rglString::char_p((rglString *)(pbVar2 + 0x10));
    FMOD::System::createSound
              (*(char **)(this + 0x1018),uVar3,(FMOD_CREATESOUNDEXINFO *)0x10082,(Sound **)0x0);
  }
  lVar4 = (long)*param_2;
  fVar5 = (float)rgl_cur_msec;
  iVar1 = *(int *)(this + lVar4 * 4 + 0x13d0);
  this[lVar4 + 0x13b8] = (rglSound_manager)0x1;
  *(undefined8 *)(this + lVar4 * 8 + 0x1368) = 0;
  this[lVar4 + 0x13d8] = (rglSound_manager)0x0;
  *(float *)(*(long *)(*(long *)(this + 0x38) + (long)iVar1 * 8) + 0xa8) = fVar5 / 100000.0;
  return;
}

