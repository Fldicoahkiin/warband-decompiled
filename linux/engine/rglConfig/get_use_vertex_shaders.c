// rglConfig::get_use_vertex_shaders()  Linux 0xe06bb0

/* rglConfig::get_use_vertex_shaders() */

undefined4 __thiscall rglConfig::get_use_vertex_shaders(rglConfig *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  FILE *__stream;
  uint *puVar7;
  char *__nptr;
  uint uVar8;
  uint uVar9;
  rglString *prVar10;
  rglString *this_00;
  long lVar11;
  uint *puVar12;
  long in_FS_OFFSET;
  rglString arStack_130438 [160];
  rglString arStack_130398 [160];
  rglString arStack_1302f8 [160];
  rglString arStack_130258 [152];
  rglString arStack_1301c0 [1245032];
  int local_258 [4];
  char local_248 [256];
  undefined4 local_148;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_019dba14 != '\0') {
    g_supports_directx_7 = 1;
    rglString::rglString(arStack_130438,(rglString *)mod_dir);
                    /* try { // try from 00e06c4d to 00e06c51 has its CatchHandler @ 00e070c9 */
    rglString::rglString(arStack_130258,"module.ini");
                    /* try { // try from 00e06c5f to 00e06c63 has its CatchHandler @ 00e070de */
    rglString::append(arStack_130438,arStack_130258);
    rglString::~rglString(arStack_130258);
                    /* try { // try from 00e06c76 to 00e06ca1 has its CatchHandler @ 00e070c9 */
    uVar6 = rglString::char_p(arStack_130438);
    __strcpy_chk(local_248,uVar6,0x100);
    __stream = (FILE *)fcaseopen(local_248,"r");
    if (__stream != (FILE *)0x0) {
      prVar10 = arStack_130258;
      lVar11 = 0xfff;
      do {
                    /* try { // try from 00e06cc3 to 00e06cc7 has its CatchHandler @ 00e070f0 */
        rglString::rglString(prVar10);
                    /* try { // try from 00e06ccf to 00e06cd3 has its CatchHandler @ 00e07141 */
        rglString::rglString(prVar10 + 0x98);
        lVar11 = lVar11 + -1;
        prVar10 = prVar10 + 0x130;
      } while (lVar11 != -1);
      local_258[0] = 0;
                    /* try { // try from 00e06cf8 to 00e06cfc has its CatchHandler @ 00e07151 */
      rglString::rglString(arStack_130398);
                    /* try { // try from 00e06d05 to 00e06d09 has its CatchHandler @ 00e07159 */
      rglString::rglString(arStack_1302f8);
      local_258[0] = 0;
LAB_00e06d20:
      iVar3 = feof(__stream);
      if (iVar3 == 0) {
        do {
          iVar3 = 0;
          puVar12 = &local_148;
          do {
                    /* try { // try from 00e06d43 to 00e06eb2 has its CatchHandler @ 00e07161 */
            iVar4 = fgetc(__stream);
            *(char *)puVar12 = (char)iVar4;
            iVar3 = iVar3 + 1;
            iVar5 = feof(__stream);
            cVar1 = (char)local_148;
            if ((iVar5 != 0) || (puVar12 = (uint *)((long)puVar12 + 1), (char)iVar4 == '\n')) break;
          } while (iVar3 < 0xfa);
          local_248[(long)iVar3 + 0x100] = '\0';
          if (((char)local_148 == '#') || ((char)local_148 == '\n')) goto LAB_00e06d20;
          if (0xfff < local_258[0]) goto LAB_00e0702e;
          rglString::clear(arStack_130398);
          rglString::clear(arStack_1302f8);
          puVar12 = &local_148;
          do {
            puVar7 = puVar12;
            uVar8 = *puVar7 + 0xfefefeff & ~*puVar7;
            uVar9 = uVar8 & 0x80808080;
            puVar12 = puVar7 + 1;
          } while (uVar9 == 0);
          if ((uVar8 & 0x8080) == 0) {
            puVar12 = (uint *)((long)puVar7 + 6);
            uVar9 = uVar9 >> 0x10;
          }
          iVar3 = (((int)puVar12 + -3) - (uint)CARRY1((byte)uVar9,(byte)uVar9)) - (int)&local_148;
          if (0 < iVar3) {
            iVar4 = 0;
            puVar12 = &local_148;
            do {
              if ((cVar1 < '!') || (cVar1 == '=')) {
                if (iVar4 == 1) {
                  iVar4 = 2;
                }
                else if (iVar4 == 3) {
                  iVar4 = 4;
                }
              }
              else if (iVar4 == 0) {
LAB_00e06e10:
                rglString::append(arStack_130398,cVar1);
                iVar4 = 1;
              }
              else {
                if (iVar4 != 2) {
                  if (iVar4 == 1) goto LAB_00e06e10;
                  if (iVar4 != 3) goto joined_r0x00e06e4f;
                }
                rglString::append(arStack_1302f8,cVar1);
                iVar4 = 3;
              }
joined_r0x00e06e4f:
              if (puVar12 == (uint *)((ulong)(iVar3 - 1) + (long)&local_148)) break;
              cVar1 = *(char *)((long)puVar12 + 1);
              puVar12 = (uint *)((long)puVar12 + 1);
            } while( true );
          }
          rglString::convert_to_lowercase(arStack_130398);
          rglString::operator=(arStack_130258 + (long)local_258[0] * 0x130,arStack_130398);
          rglString::operator=(arStack_1301c0 + (long)local_258[0] * 0x130,arStack_1302f8);
          local_258[0] = local_258[0] + 1;
          iVar3 = feof(__stream);
          if (iVar3 != 0) break;
        } while( true );
      }
      rglString::~rglString(arStack_1302f8);
      rglString::~rglString(arStack_130398);
                    /* try { // try from 00e06ee8 to 00e06eec has its CatchHandler @ 00e07151 */
      fclose(__stream);
      iVar3 = local_258[0];
      if (0 < local_258[0]) {
        prVar10 = arStack_130258;
        iVar4 = 0;
        do {
                    /* try { // try from 00e06f5b to 00e06f5f has its CatchHandler @ 00e07151 */
          rglString::rglString(arStack_130398);
                    /* try { // try from 00e06f68 to 00e06f6c has its CatchHandler @ 00e0716b */
          rglString::rglString(arStack_1302f8);
          if ((-1 < iVar4) && (iVar4 < local_258[0])) {
                    /* try { // try from 00e06f85 to 00e06faf has its CatchHandler @ 00e0707a */
            rglString::operator=(arStack_130398,prVar10);
            rglString::operator=(arStack_1302f8,prVar10 + 0x98);
          }
                    /* try { // try from 00e06f1d to 00e06f21 has its CatchHandler @ 00e0707a */
          cVar1 = rglString::operator==(arStack_130398,"supports_directx_7");
          if (cVar1 != '\0') {
            __nptr = (char *)rglString::char_p(arStack_1302f8);
            lVar11 = strtol(__nptr,(char **)0x0,10);
            g_supports_directx_7 = (int)lVar11;
            rglString::~rglString(arStack_1302f8);
            rglString::~rglString(arStack_130398);
            break;
          }
          iVar4 = iVar4 + 1;
          prVar10 = prVar10 + 0x130;
          rglString::~rglString(arStack_1302f8);
          rglString::~rglString(arStack_130398);
        } while (iVar4 != iVar3);
      }
      prVar10 = (rglString *)local_258;
      do {
        this_00 = prVar10 + -0x130;
        rglString::~rglString(prVar10 + -0x98);
        rglString::~rglString(this_00);
        prVar10 = this_00;
      } while (this_00 != arStack_130258);
    }
    DAT_019dba14 = '\0';
    rglString::~rglString(arStack_130438);
  }
  uVar2 = 1;
  if (g_supports_directx_7 != 0) {
    uVar2 = CONCAT31((int3)((uint)*(int *)(this + 8) >> 8),*(int *)(this + 8) != 0);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
LAB_00e0702e:
                    /* try { // try from 00e07035 to 00e07065 has its CatchHandler @ 00e07161 */
  rgl_warning("Too many lines in Ini file. Ignoring...");
  goto LAB_00e06d20;
}

