// rglHLSLTechnique::restore(rglOpenGL_effect*)  Linux 0xe48270

/* rglHLSLTechnique::restore(rglOpenGL_effect*) */

undefined8 __thiscall rglHLSLTechnique::restore(rglHLSLTechnique *this,rglOpenGL_effect *param_1)

{
  rglHLSLTechnique *prVar1;
  rglString *prVar2;
  int iVar3;
  rglHLSLTechnique *prVar4;
  char *pcVar5;
  undefined8 uVar6;
  rglHLSLTechnique *prVar7;
  long in_FS_OFFSET;
  rglString arStack_3d8 [160];
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_3d8);
  if (this[0xac] == (rglHLSLTechnique)0x0) {
    prVar7 = this + 0xcc;
    prVar4 = this + 0x1a4;
    *(undefined4 *)(this + 0xb0) = 0;
    do {
      prVar1 = prVar7 + 0x24;
      do {
        *(undefined4 *)prVar7 = 0xfffffffe;
        prVar7 = prVar7 + 4;
      } while (prVar7 != prVar1);
    } while (prVar4 != prVar7);
    do {
      prVar7 = prVar4 + 0xd0;
      do {
        *(undefined4 *)prVar4 = 0xfffffffe;
        prVar4 = prVar4 + 4;
      } while (prVar4 != prVar7);
    } while (this + 0x684 != prVar4);
    prVar2 = (rglString *)(this + 8);
                    /* try { // try from 00e4831e to 00e48360 has its CatchHandler @ 00e4862d */
    rglString::operator=(arStack_3d8,prVar2);
    pcVar5 = (char *)rglString::char_p(arStack_3d8);
    iVar3 = rglOpenGL_effect::GetTechniqueByName(param_1,pcVar5);
    *(int *)(this + 0xb4) = iVar3;
    if (iVar3 == 0) {
      uVar6 = rglString::char_p(arStack_3d8);
      rgl_post_warning_line("Unable to get technique with name %s",uVar6);
      *(undefined4 *)(this + 0xb4) = *(undefined4 *)(*(long *)rgl_rm._1336_8_ + 0xb4);
    }
    rglString::operator=(arStack_3d8,prVar2);
    rglString::rglString(local_338,"_SHDW");
                    /* try { // try from 00e4836c to 00e48370 has its CatchHandler @ 00e485c5 */
    rglString::append(arStack_3d8,local_338);
    rglString::~rglString(local_338);
                    /* try { // try from 00e48381 to 00e483bb has its CatchHandler @ 00e4862d */
    pcVar5 = (char *)rglString::char_p(arStack_3d8);
    iVar3 = rglOpenGL_effect::GetTechniqueByName(param_1,pcVar5);
    *(int *)(this + 0xb8) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(this + 0xb8) = *(undefined4 *)(this + 0xb4);
    }
    rglString::operator=(arStack_3d8,prVar2);
    rglString::rglString(local_298,"_PRESHADED");
                    /* try { // try from 00e483c7 to 00e483cb has its CatchHandler @ 00e4860a */
    rglString::append(arStack_3d8,local_298);
    rglString::~rglString(local_298);
                    /* try { // try from 00e483dc to 00e48416 has its CatchHandler @ 00e4862d */
    pcVar5 = (char *)rglString::char_p(arStack_3d8);
    iVar3 = rglOpenGL_effect::GetTechniqueByName(param_1,pcVar5);
    *(int *)(this + 0xbc) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(this + 0xbc) = *(undefined4 *)(this + 0xb4);
    }
    rglString::operator=(arStack_3d8,prVar2);
    rglString::rglString(local_1f8,"_HDR");
                    /* try { // try from 00e48422 to 00e48426 has its CatchHandler @ 00e48605 */
    rglString::append(arStack_3d8,local_1f8);
    rglString::~rglString(local_1f8);
                    /* try { // try from 00e48437 to 00e48478 has its CatchHandler @ 00e4862d */
    pcVar5 = (char *)rglString::char_p(arStack_3d8);
    iVar3 = rglOpenGL_effect::GetTechniqueByName(param_1,pcVar5);
    *(int *)(this + 0xc0) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0xb4);
    }
    else {
      *(uint *)(this + 0xb0) = *(uint *)(this + 0xb0) | 1;
    }
    rglString::operator=(arStack_3d8,prVar2);
    rglString::rglString(local_158,"_ALPHATEST");
                    /* try { // try from 00e48484 to 00e48488 has its CatchHandler @ 00e485bb */
    rglString::append(arStack_3d8,local_158);
    rglString::~rglString(local_158);
                    /* try { // try from 00e48499 to 00e484db has its CatchHandler @ 00e4862d */
    pcVar5 = (char *)rglString::char_p(arStack_3d8);
    iVar3 = rglOpenGL_effect::GetTechniqueByName(param_1,pcVar5);
    *(int *)(this + 0xc4) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0xb4);
    }
    rglString::operator=(arStack_3d8,prVar2);
    rglString::rglString(local_b8,"_ALPHATESTSHDW");
                    /* try { // try from 00e484e7 to 00e484eb has its CatchHandler @ 00e485c0 */
    rglString::append(arStack_3d8,local_b8);
    rglString::~rglString(local_b8);
                    /* try { // try from 00e484fc to 00e4859f has its CatchHandler @ 00e4862d */
    pcVar5 = (char *)rglString::char_p(arStack_3d8);
    iVar3 = rglOpenGL_effect::GetTechniqueByName(param_1,pcVar5);
    *(int *)(this + 200) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(this + 200) = *(undefined4 *)(this + 0xb4);
    }
    this[0xac] = (rglHLSLTechnique)0x1;
  }
  rglString::~rglString(arStack_3d8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

