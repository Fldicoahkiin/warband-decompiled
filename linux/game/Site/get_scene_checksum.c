// Site::get_scene_checksum()  Linux 0xea9d60

/* Site::get_scene_checksum() */

long __thiscall Site::get_scene_checksum(Site *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int param5;
  long lVar6;
  char *pcVar7;
  char *param7;
  char *param6;
  char *param4;
  char *param3;
  int iVar8;
  int iVar9;
  Site *pSVar10;
  long in_FS_OFFSET;
  rglString local_4e8 [160];
  char local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar6 = *(long *)(this + 0x18);
  if (lVar6 == 0) {
    iVar9 = *(int *)(this + 900);
    pcVar7 = (char *)rglString::char_p((rglString *)(this + 0x2a8));
    fVar1 = *(float *)(this + 0x2a0);
    fVar2 = *(float *)(this + 0x29c);
    fVar3 = *(float *)(this + 0x298);
    fVar4 = *(float *)(this + 0x294);
    fVar5 = *(float *)(this + 0x290);
    param7 = (char *)rglString::char_p((rglString *)(this + 0x1f8));
    param6 = (char *)rglString::char_p((rglString *)(this + 0x160));
    param5 = *(int *)(this + 0x158);
    param4 = (char *)rglString::char_p((rglString *)(this + 0xc0));
    param3 = (char *)rglString::char_p((rglString *)(this + 0x28));
    iVar8 = 0;
    pSVar10 = this + 0x344;
    rgl_snprintf(local_448,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",param3,param4,param5,param6,
                 param7,(double)fVar5,(double)fVar4,(double)fVar3,(double)fVar2,(double)fVar1,pcVar7
                 ,iVar9);
    rglString::rglString(local_4e8,local_448);
    if (0 < *(int *)(this + 900)) {
      do {
                    /* try { // try from 00ea9f12 to 00ea9fbd has its CatchHandler @ 00ea9fe7 */
        rglString::append(local_4e8,' ');
        rglString::append(local_4e8,(int *)pSVar10);
        iVar8 = iVar8 + 1;
        pSVar10 = pSVar10 + 4;
      } while (iVar8 < *(int *)(this + 900));
    }
    rglString::append(local_4e8,'\n');
    rglString::append(local_4e8,(int *)(this + 0x3c8));
    iVar9 = 0;
    pSVar10 = this + 0x388;
    if (0 < *(int *)(this + 0x3c8)) {
      do {
        rglString::append(local_4e8,' ');
        rglString::append(local_4e8,(int *)pSVar10);
        iVar9 = iVar9 + 1;
        pSVar10 = pSVar10 + 4;
      } while (iVar9 < *(int *)(this + 0x3c8));
    }
    rglString::append(local_4e8,'\n');
    rglString::append(local_4e8,(rglString *)(this + 0x8290));
                    /* try { // try from 00ea9fc3 to 00ea9fd2 has its CatchHandler @ 00ea9fec */
    pcVar7 = (char *)rglString::char_p(local_4e8);
    CCrc32Static::StringCrc32(pcVar7,(uint *)(this + 0x18));
    rglString::~rglString(local_4e8);
    lVar6 = *(long *)(this + 0x18);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar6;
}

