// rglMusic_track::read(rglIO_Stream&, rglString const&)  Linux 0xe24f90

/* rglMusic_track::read(rglIO_Stream&, rglString const&) */

void __thiscall rglMusic_track::read(rglMusic_track *this,rglIO_Stream *param_1,rglString *param_2)

{
  rglString *this_00;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  long in_FS_OFFSET;
  stat sStack_4d8;
  char local_448 [1032];
  long local_40;
  
  this_00 = (rglString *)(this + 0x10);
  *(undefined4 *)(this + 0xa8) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this_00);
  pcVar3 = (char *)rglString::char_p(this_00);
  pcVar4 = (char *)rglString::char_p(param_2);
  rgl_snprintf(local_448,0x400,"%smusic/%s",pcVar4,pcVar3);
  iVar1 = __xstat(1,local_448,&sStack_4d8);
  if (iVar1 == -1) {
    piVar5 = __errno_location();
    if (*piVar5 == 2) {
      pcVar3 = (char *)rglString::char_p(this_00);
      pcVar4 = (char *)rglString::char_p(param_2);
      rgl_snprintf(local_448,0x400,"%sMusic/%s",pcVar4,pcVar3);
      iVar1 = __xstat(1,local_448,&sStack_4d8);
      if ((iVar1 == -1) && (*piVar5 == 2)) {
        pcVar3 = (char *)rglString::char_p(this_00);
        pcVar4 = (char *)get_base_path();
        rgl_snprintf(local_448,0x400,"%smusic/%s",pcVar4,pcVar3);
        iVar1 = __xstat(1,local_448,&sStack_4d8);
        if ((iVar1 == -1) && (*piVar5 == 2)) {
          pcVar3 = (char *)rglString::char_p(this_00);
          pcVar4 = (char *)get_base_path();
          rgl_snprintf(local_448,0x400,"%sMusic/%s",pcVar4,pcVar3);
        }
      }
    }
  }
  rglString::operator=(this_00,local_448);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 4);
  uVar6 = *(uint *)(this + 4) | *(uint *)this;
  uVar2 = *(uint *)this & 0x3f;
  *(uint *)(this + 4) = uVar6;
  if (uVar2 == 0) {
    *(undefined4 *)(this + 8) = 0x3f;
    uVar2 = 0x3f;
  }
  else {
    *(uint *)(this + 8) = uVar2;
  }
  *(uint *)(this + 0xc) = uVar2 | uVar6 & 0x3f;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

