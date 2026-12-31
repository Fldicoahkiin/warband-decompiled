// Application::load_skyboxes()  Linux 0xec21f0

/* Application::load_skyboxes() */

void Application::load_skyboxes(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  ulong *puVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  rglString *prVar9;
  int iVar10;
  rglString *prVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long in_FS_OFFSET;
  double dVar16;
  int iStack_10458;
  int iStack_10454;
  int iStack_10450;
  int iStack_1044c;
  int iStack_10448;
  int iStack_10444;
  int iStack_10440;
  int iStack_1043c;
  float fStack_10438;
  float fStack_10434;
  undefined1 auStack_10430 [8];
  rglString arStack_10428 [160];
  rglString arStack_10388 [160];
  rglString arStack_102e8 [160];
  rglString arStack_10248 [160];
  undefined **ppuStack_101a8;
  rglString arStack_101a0 [152];
  int iStack_10108;
  undefined1 uStack_100fc;
  rglString arStack_100f8 [152];
  _IO_FILE *p_Stack_10060;
  char cStack_10058;
  char cStack_10048;
  char acStack_10047 [8191];
  char local_e048 [8192];
  char local_c048 [8192];
  char local_a048 [8192];
  char local_8048 [8192];
  char local_6048 [8192];
  char local_4048 [8192];
  undefined8 local_2048;
  undefined8 local_2040;
  undefined2 local_2038;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (skyboxes != (rglString *)0x0) {
    prVar11 = skyboxes + *(long *)(skyboxes + -8) * 0x170;
    prVar9 = prVar11;
    if (skyboxes != prVar11) {
      do {
        prVar11 = prVar9 + -0x170;
        rglString::~rglString(prVar9 + -200);
        rglString::~rglString(prVar11);
        prVar9 = prVar11;
      } while (skyboxes != prVar11);
    }
    operator_delete__(prVar11 + -8);
  }
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_101a8);
  iStack_10108 = 0;
  uStack_100fc = 0;
  cStack_10058 = 1;
  p_Stack_10060 = (_IO_FILE *)0x0;
  ppuStack_101a8 = &PTR_clear_0141be78;
                    /* try { // try from 00ec22ba to 00ec22be has its CatchHandler @ 00ec2c56 */
  rglString::rglString(arStack_10428,(rglString *)mod_dir);
                    /* try { // try from 00ec22cc to 00ec22d0 has its CatchHandler @ 00ec2c51 */
  rglString::rglString(arStack_10388,"Data/skyboxes.txt");
                    /* try { // try from 00ec22de to 00ec22e2 has its CatchHandler @ 00ec2c09 */
  rglString::append(arStack_10428,arStack_10388);
  rglString::~rglString(arStack_10388);
                    /* try { // try from 00ec22f5 to 00ec23b6 has its CatchHandler @ 00ec2c51 */
  pcVar4 = (char *)rglString::char_p(arStack_10428);
  rglString::operator=(arStack_101a0,pcVar4);
  p_Stack_10060 = (_IO_FILE *)fcaseopen(pcVar4,"r");
  if (p_Stack_10060 == (_IO_FILE *)0x0) {
    cStack_10058 = '\x01';
  }
  else {
    cStack_10058 = '\0';
    uVar3 = rgl_file_size(p_Stack_10060);
    rglString::read_file(arStack_100f8,p_Stack_10060,uVar3);
    fclose(p_Stack_10060);
    if (cStack_10058 == '\0') goto LAB_00ec2378;
  }
  local_2048 = 0x796b732f61746144;
  local_2040 = 0x78742e7365786f62;
  local_2038 = 0x74;
                    /* try { // try from 00ec2bb2 to 00ec2bb6 has its CatchHandler @ 00ec2c51 */
  rglIO_Input_text_file_stream::open
            ((rglIO_Input_text_file_stream *)&ppuStack_101a8,(char *)&local_2048);
LAB_00ec2378:
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_101a8,&num_skyboxes);
  uVar15 = (ulong)num_skyboxes;
  uVar13 = 0xffffffffffffffff;
  if (uVar15 < 0x59000000000001) {
    uVar13 = uVar15 * 0x170 + 8;
  }
  puVar5 = operator_new__(uVar13);
  prVar9 = (rglString *)(puVar5 + 1);
  *puVar5 = uVar15;
  prVar11 = prVar9;
  while (uVar15 = uVar15 - 1, uVar15 != 0xffffffffffffffff) {
                    /* try { // try from 00ec23d3 to 00ec23d7 has its CatchHandler @ 00ec2bbc */
    rglString::rglString(prVar11);
                    /* try { // try from 00ec23df to 00ec23e3 has its CatchHandler @ 00ec2c84 */
    rglString::rglString(prVar11 + 0xa8);
    prVar11 = prVar11 + 0x170;
  }
  skyboxes = prVar9;
  if (0 < num_skyboxes) {
    lVar14 = 0;
    iVar10 = 0;
    do {
      prVar9 = skyboxes + lVar14;
                    /* try { // try from 00ec2423 to 00ec2427 has its CatchHandler @ 00ec2c51 */
      rglString::rglString(arStack_102e8);
                    /* try { // try from 00ec2437 to 00ec2468 has its CatchHandler @ 00ec2c72 */
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
                    /* try { // try from 00ec2a74 to 00ec2aeb has its CatchHandler @ 00ec2c72 */
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
        if (iStack_10108 != 1) goto LAB_00ec2452;
LAB_00ec2a96:
        rglString::next_token_str(arStack_100f8,arStack_102e8);
        cVar2 = rglString::same_as(arStack_102e8,prVar9);
        if (cVar2 == '\0') {
          rgl_error("format broken");
        }
        iStack_10108 = 0;
      }
      else {
        if (iStack_10108 == 1) goto LAB_00ec2a96;
LAB_00ec2452:
        rglString::next_token_str(arStack_100f8,prVar9);
      }
      rglString::~rglString(arStack_102e8);
                    /* try { // try from 00ec2485 to 00ec2647 has its CatchHandler @ 00ec2c51 */
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
      }
      rglString::next_token(arStack_100f8,&cStack_10048,&iStack_10458);
      if (cStack_10048 < '\x01') {
        iVar12 = 0;
      }
      else {
        pcVar4 = &cStack_10048;
        bVar1 = false;
        iVar12 = 0;
        iVar8 = 0;
        cVar2 = cStack_10048;
        do {
          if ((iVar8 == 0) && (cVar2 == '-')) {
            cVar2 = pcVar4[1];
            bVar1 = true;
          }
          else {
            iVar12 = cVar2 + -0x30 + iVar12 * 10;
            cVar2 = pcVar4[1];
            if (iVar8 == 0xe) break;
          }
          iVar8 = iVar8 + 1;
          pcVar4 = pcVar4 + 1;
        } while ('\0' < cVar2);
        if (bVar1) {
          iVar12 = -iVar12;
        }
      }
      *(int *)(prVar9 + 0x98) = iVar12;
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
      }
      rglString::next_token(arStack_100f8,local_e048,&iStack_10454);
      dVar16 = strtod(local_e048,(char **)0x0);
      *(float *)(prVar9 + 0x9c) = (float)dVar16;
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
      }
      rglString::next_token(arStack_100f8,local_c048,&iStack_10450);
      dVar16 = strtod(local_c048,(char **)0x0);
      *(float *)(prVar9 + 0xa0) = (float)dVar16;
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
                    /* try { // try from 00ec29fc to 00ec2a5f has its CatchHandler @ 00ec2c51 */
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
      }
      rglString::next_token(arStack_100f8,local_a048,&iStack_1044c);
      dVar16 = strtod(local_a048,(char **)0x0);
      *(float *)(prVar9 + 0xa4) = (float)dVar16;
      rglString::rglString(arStack_10248);
                    /* try { // try from 00ec2657 to 00ec2688 has its CatchHandler @ 00ec2c60 */
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
                    /* try { // try from 00ec2984 to 00ec29d1 has its CatchHandler @ 00ec2c60 */
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
        if (iStack_10108 != 1) goto LAB_00ec2672;
LAB_00ec29a6:
        rglString::next_token_str(arStack_100f8,arStack_10248);
        cVar2 = rglString::same_as(arStack_10248,prVar9 + 0xa8);
        if (cVar2 == '\0') {
                    /* try { // try from 00ec2af7 to 00ec2afb has its CatchHandler @ 00ec2c60 */
          rgl_error("format broken");
        }
        iStack_10108 = 0;
      }
      else {
        if (iStack_10108 == 1) goto LAB_00ec29a6;
LAB_00ec2672:
        rglString::next_token_str(arStack_100f8,prVar9 + 0xa8);
      }
      rglString::~rglString(arStack_10248);
                    /* try { // try from 00ec26a5 to 00ec296f has its CatchHandler @ 00ec2c51 */
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
      }
      rglString::next_token(arStack_100f8,local_8048,&iStack_10448);
      dVar16 = strtod(local_8048,(char **)0x0);
      *(float *)(prVar9 + 0x140) = (float)dVar16;
      plVar6 = (long *)rglIO_text_stream::operator>>
                                 ((rglIO_text_stream *)&ppuStack_101a8,(float *)(prVar9 + 0x144));
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x148);
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
      }
      rglString::next_token(arStack_100f8,local_6048,&iStack_10444);
      dVar16 = strtod(local_6048,(char **)0x0);
      fStack_10438 = (float)dVar16;
      plVar6 = (long *)rglIO_text_stream::operator>>
                                 ((rglIO_text_stream *)&ppuStack_101a8,&fStack_10434);
      (**(code **)(*plVar6 + 0xb0))(plVar6,auStack_10430);
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
      }
      rglString::next_token(arStack_100f8,local_4048,&iStack_10440);
      dVar16 = strtod(local_4048,(char **)0x0);
      *(float *)(prVar9 + 0x150) = (float)dVar16;
      plVar6 = (long *)rglIO_text_stream::operator>>
                                 ((rglIO_text_stream *)&ppuStack_101a8,(float *)(prVar9 + 0x154));
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x158);
      cVar2 = rglString::has_more_tokens(arStack_100f8);
      if (cVar2 == '\0') {
        uVar7 = rglString::char_p(arStack_101a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar7);
      }
      rglString::next_token(arStack_100f8,(char *)&local_2048,&iStack_1043c);
      dVar16 = strtod((char *)&local_2048,(char **)0x0);
      *(float *)(prVar9 + 0x160) = (float)dVar16;
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_101a8,(uint *)(prVar9 + 0x164));
      iVar10 = iVar10 + 1;
      lVar14 = lVar14 + 0x170;
    } while (iVar10 < num_skyboxes);
  }
  cStack_10058 = 1;
  rglString::~rglString(arStack_10428);
  ppuStack_101a8 = &PTR_clear_0141bc48;
  rglString::~rglString(arStack_100f8);
  rglString::~rglString(arStack_101a0);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

