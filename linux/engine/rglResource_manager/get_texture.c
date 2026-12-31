// rglResource_manager::get_texture(rglString const&, bool)  Linux 0xe35a00

/* rglResource_manager::get_texture(rglString const&, bool) */

long __thiscall
rglResource_manager::get_texture(rglResource_manager *this,rglString *param_1,bool param_2)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long in_FS_OFFSET;
  rglString arStack_3e8 [160];
  rglString local_348 [160];
  rglString local_2a8 [160];
  rglString local_208 [160];
  rglString local_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_c8,".dds");
                    /* try { // try from 00e35a49 to 00e35a4d has its CatchHandler @ 00e35d4c */
  rglString::operator+(arStack_3e8,param_1,local_c8);
  rglString::~rglString(local_c8);
  plVar3 = *(long **)(this + 0x478);
  do {
    if (*(long **)(this + 0x480) == plVar3) {
LAB_00e35ad5:
      rglString::operator=(arStack_3e8,param_1);
      plVar3 = *(long **)(this + 0x478);
      goto LAB_00e35af0;
    }
                    /* try { // try from 00e35a7a to 00e35b37 has its CatchHandler @ 00e35d69 */
    while (cVar1 = rglString::same_as((rglString *)(*plVar3 + 8),arStack_3e8), cVar1 == '\0') {
      plVar3 = plVar3 + 1;
      if (*(long **)(this + 0x480) == plVar3) goto LAB_00e35ad5;
    }
    lVar4 = *plVar3;
    plVar3 = plVar3 + 1;
  } while (lVar4 == 0);
  goto LAB_00e35a92;
  while( true ) {
    lVar4 = *plVar3;
    plVar3 = plVar3 + 1;
    if (lVar4 != 0) break;
LAB_00e35af0:
    if (*(long **)(this + 0x480) == plVar3) {
      rglString::rglString(local_348,".jpg");
                    /* try { // try from 00e35b4b to 00e35b4f has its CatchHandler @ 00e35d47 */
      rglString::operator+(local_2a8,param_1,local_348);
                    /* try { // try from 00e35b5b to 00e35b5f has its CatchHandler @ 00e35d28 */
      rglString::operator=(arStack_3e8,local_2a8);
      rglString::~rglString(local_2a8);
      rglString::~rglString(local_348);
      plVar3 = *(long **)(this + 0x478);
      goto LAB_00e35b88;
    }
    cVar1 = rglString::same_as((rglString *)(*plVar3 + 8),arStack_3e8);
    if (cVar1 == '\0') {
      plVar3 = plVar3 + 1;
      goto LAB_00e35af0;
    }
  }
  goto LAB_00e35a92;
  while( true ) {
    lVar4 = *plVar3;
    plVar3 = plVar3 + 1;
    if (lVar4 != 0) break;
LAB_00e35b88:
    if (*(long **)(this + 0x480) == plVar3) {
      rglString::rglString(local_208,".tga");
                    /* try { // try from 00e35beb to 00e35bef has its CatchHandler @ 00e35d23 */
      rglString::operator+(local_168,param_1,local_208);
                    /* try { // try from 00e35bfb to 00e35bff has its CatchHandler @ 00e35cdd */
      rglString::operator=(arStack_3e8,local_168);
      rglString::~rglString(local_168);
      rglString::~rglString(local_208);
      plVar3 = *(long **)(this + 0x478);
      goto LAB_00e35c28;
    }
                    /* try { // try from 00e35b9b to 00e35bd7 has its CatchHandler @ 00e35d69 */
    cVar1 = rglString::same_as((rglString *)(*plVar3 + 8),arStack_3e8);
    if (cVar1 == '\0') {
      plVar3 = plVar3 + 1;
      goto LAB_00e35b88;
    }
  }
  goto LAB_00e35a92;
  while( true ) {
    lVar4 = *plVar3;
    plVar3 = plVar3 + 1;
    if (lVar4 != 0) break;
LAB_00e35c28:
    if (*(long **)(this + 0x480) == plVar3) {
      if (param_2) {
        uVar2 = rglString::char_p(param_1);
        rgl_post_warning_line("get_object failed for texture: %s",uVar2);
        lVar4 = *(long *)(this + 0x5c8);
        if (lVar4 == 0) {
          rglString::rglString(local_c8,"cursor");
                    /* try { // try from 00e35cb8 to 00e35cbc has its CatchHandler @ 00e35d0a */
          uVar2 = get_texture(this,local_c8,true);
          *(undefined8 *)(this + 0x5c8) = uVar2;
          rglString::~rglString(local_c8);
          lVar4 = *(long *)(this + 0x5c8);
        }
      }
      else {
        lVar4 = 0;
      }
      break;
    }
                    /* try { // try from 00e35c3b to 00e35ca7 has its CatchHandler @ 00e35d69 */
    cVar1 = rglString::same_as((rglString *)(*plVar3 + 8),arStack_3e8);
    if (cVar1 == '\0') {
      plVar3 = plVar3 + 1;
      goto LAB_00e35c28;
    }
  }
LAB_00e35a92:
  rglString::~rglString(arStack_3e8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}

