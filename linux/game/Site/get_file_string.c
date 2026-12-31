// Site::get_file_string()  Linux 0xea9b20

/* Site::get_file_string() */

void * Site::get_file_string(void *result,Site *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int param5;
  char *param13;
  char *param7;
  char *param6;
  char *param4;
  char *param3;
  int iVar6;
  int iVar7;
  Site *pSVar8;
  long in_FS_OFFSET;
  char local_448 [1032];
  long local_40;
  
  iVar7 = *(int *)(this + 900);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  param13 = (char *)rglString::char_p((rglString *)(this + 0x2a8));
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
  iVar6 = 0;
  pSVar8 = this + 0x344;
  rgl_snprintf(local_448,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",param3,param4,param5,param6,
               param7,(double)fVar5,(double)fVar4,(double)fVar3,(double)fVar2,(double)fVar1,param13,
               iVar7);
  rglString::rglString(result,local_448);
  if (0 < *(int *)(this + 900)) {
    do {
                    /* try { // try from 00ea9c80 to 00ea9d13 has its CatchHandler @ 00ea9d3c */
      rglString::append(result,' ');
      rglString::append(result,(int *)pSVar8);
      iVar6 = iVar6 + 1;
      pSVar8 = pSVar8 + 4;
    } while (iVar6 < *(int *)(this + 900));
  }
  rglString::append(result,'\n');
  rglString::append(result,(int *)(this + 0x3c8));
  iVar7 = 0;
  pSVar8 = this + 0x388;
  if (0 < *(int *)(this + 0x3c8)) {
    do {
      rglString::append(result,' ');
      rglString::append(result,(int *)pSVar8);
      iVar7 = iVar7 + 1;
      pSVar8 = pSVar8 + 4;
    } while (iVar7 < *(int *)(this + 0x3c8));
  }
  rglString::append(result,'\n');
  rglString::append(result,(rglString *)(this + 0x8290));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return result;
}

