// std::vector<Tableau_material, std::allocator<Tableau_material>>::_M_default_append(unsigned long)  Linux 0xf250e0

/* std::vector<Tableau_material, std::allocator<Tableau_material> >::_M_default_append(unsigned
   long) */

void __thiscall
std::vector<Tableau_material,std::allocator<Tableau_material>>::_M_default_append
          (vector<Tableau_material,std::allocator<Tableau_material>> *this,ulong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  rglMaterial *prVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  rglString *prVar12;
  rglString *prVar13;
  rglString *this_00;
  undefined8 *puVar14;
  undefined8 *puVar15;
  size_t __n;
  rglString *prVar16;
  byte bVar17;
  rglString *local_48;
  ulong local_40;
  
  bVar17 = 0;
  if (param_1 == 0) {
    return;
  }
  prVar12 = *(rglString **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)prVar12 >> 3) * 0x7d6343eb1a1f58d1)) {
    do {
      if (prVar12 != (rglString *)0x0) {
                    /* try { // try from 00f255a8 to 00f255ac has its CatchHandler @ 00f2565a */
        rglString::rglString(prVar12);
                    /* try { // try from 00f255b4 to 00f255b8 has its CatchHandler @ 00f25712 */
        rglString::rglString(prVar12 + 0xd0);
        *(undefined4 *)(prVar12 + 200) = 0;
        *(undefined8 *)(prVar12 + 0xc0) = 0;
        prVar12[0xcc] = (rglString)0x0;
        *(undefined8 *)(prVar12 + 0x168) = 0;
        *(undefined8 *)(prVar12 + 0x170) = 0;
        *(undefined8 *)(prVar12 + 0x178) = 0;
        *(undefined4 *)(prVar12 + 0x98) = 0xffffffff;
        *(undefined8 *)(prVar12 + 0x180) = 0;
      }
      prVar12 = prVar12 + 0x188;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
    *(rglString **)(this + 8) = prVar12;
    return;
  }
  prVar13 = *(rglString **)this;
  lVar5 = (long)prVar12 - (long)prVar13 >> 3;
  uVar6 = lVar5 * 0x7d6343eb1a1f58d1;
  if (lVar5 * -0x7d6343eb1a1f58d1 + 0xa72f05397829cbU < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  local_40 = uVar6;
  if (uVar6 <= param_1) {
    local_40 = param_1;
  }
  local_40 = local_40 + uVar6;
  if ((local_40 < 0xa72f05397829cc) && (uVar6 <= local_40)) {
    if (local_40 == 0) {
      local_40 = 0;
      local_48 = (rglString *)0x0;
      this_00 = local_48;
      goto joined_r0x00f251a8;
    }
    uVar6 = local_40 * 0x188;
  }
  else {
    uVar6 = 0xfffffffffffffed8;
    local_40 = 0xa72f05397829cb;
  }
  local_48 = ::operator_new(uVar6);
  prVar12 = *(rglString **)(this + 8);
  prVar13 = *(rglString **)this;
  this_00 = local_48;
joined_r0x00f251a8:
  do {
    if (prVar12 == prVar13) {
      do {
        if (this_00 != (rglString *)0x0) {
                    /* try { // try from 00f25420 to 00f25424 has its CatchHandler @ 00f25752 */
          rglString::rglString(this_00);
                    /* try { // try from 00f2542c to 00f25430 has its CatchHandler @ 00f25754 */
          rglString::rglString(this_00 + 0xd0);
          *(undefined4 *)(this_00 + 200) = 0;
          *(undefined8 *)(this_00 + 0xc0) = 0;
          this_00[0xcc] = (rglString)0x0;
          *(undefined8 *)(this_00 + 0x168) = 0;
          *(undefined8 *)(this_00 + 0x170) = 0;
          *(undefined8 *)(this_00 + 0x178) = 0;
          *(undefined4 *)(this_00 + 0x98) = 0xffffffff;
          *(undefined8 *)(this_00 + 0x180) = 0;
        }
        this_00 = this_00 + 0x188;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      prVar12 = *(rglString **)(this + 8);
      prVar13 = *(rglString **)this;
      if (prVar12 != *(rglString **)this) {
        do {
          pvVar7 = *(void **)(prVar13 + 0x168);
          if (*(long *)(prVar13 + 0x170) - (long)pvVar7 >> 3 != 0) {
            uVar6 = 0;
            do {
              prVar4 = *(rglMaterial **)((long)pvVar7 + uVar6 * 8);
              uVar6 = uVar6 + 1;
              *(undefined4 *)(prVar4 + 0x1a0) = 0;
              rglResource_manager::return_render_target_material
                        ((rglResource_manager *)rgl_rm,prVar4);
              pvVar7 = *(void **)(prVar13 + 0x168);
            } while (uVar6 < (ulong)(*(long *)(prVar13 + 0x170) - (long)pvVar7 >> 3));
          }
          *(void **)(prVar13 + 0x170) = pvVar7;
          *(undefined8 *)(prVar13 + 0x180) = 0;
          if (pvVar7 != (void *)0x0) {
            ::operator_delete(pvVar7);
          }
          if (*(void **)(prVar13 + 0xc0) != (void *)0x0) {
            operator_delete__(*(void **)(prVar13 + 0xc0));
          }
          rglString::~rglString(prVar13 + 0xd0);
          prVar16 = prVar13 + 0x188;
          rglString::~rglString(prVar13);
          prVar13 = prVar16;
        } while (prVar12 != prVar16);
        prVar12 = *(rglString **)this;
      }
      if (prVar12 != (rglString *)0x0) {
        ::operator_delete(prVar12);
      }
      *(rglString **)this = local_48;
      *(rglString **)(this + 8) = this_00;
      *(rglString **)(this + 0x10) = local_48 + local_40 * 0x188;
      return;
    }
    if (this_00 != (rglString *)0x0) {
                    /* try { // try from 00f251bf to 00f251c3 has its CatchHandler @ 00f25717 */
      rglString::rglString(this_00,prVar13);
      uVar1 = *(undefined4 *)(prVar13 + 0xb0);
      *(undefined4 *)(this_00 + 0x98) = *(undefined4 *)(prVar13 + 0x98);
      *(undefined4 *)(this_00 + 0x9c) = *(undefined4 *)(prVar13 + 0x9c);
      *(undefined4 *)(this_00 + 0xa0) = *(undefined4 *)(prVar13 + 0xa0);
      *(undefined4 *)(this_00 + 0xa4) = *(undefined4 *)(prVar13 + 0xa4);
      *(undefined4 *)(this_00 + 0xa8) = *(undefined4 *)(prVar13 + 0xa8);
      uVar2 = *(undefined4 *)(prVar13 + 0xac);
      *(undefined4 *)(this_00 + 0xb0) = uVar1;
      *(undefined4 *)(this_00 + 0xb4) = *(undefined4 *)(prVar13 + 0xb4);
      *(undefined4 *)(this_00 + 0xac) = uVar2;
      *(undefined4 *)(this_00 + 0xb8) = *(undefined4 *)(prVar13 + 0xb8);
      *(undefined4 *)(this_00 + 0xbc) = *(undefined4 *)(prVar13 + 0xbc);
                    /* try { // try from 00f25256 to 00f2525a has its CatchHandler @ 00f25729 */
      rglString::rglString(this_00 + 0xd0);
      iVar3 = *(int *)(prVar13 + 200);
      uVar6 = (ulong)iVar3;
      *(undefined8 *)(this_00 + 0xc0) = 0;
      this_00[0xcc] = (rglString)0x0;
      *(int *)(this_00 + 200) = iVar3;
      if (iVar3 != 0) {
        if (0xd6000000000000 < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f25736 to 00f2573a has its CatchHandler @ 00f25731 */
          __cxa_throw_bad_array_new_length();
        }
                    /* try { // try from 00f252a3 to 00f252a7 has its CatchHandler @ 00f25731 */
        pvVar7 = operator_new__(uVar6 * 0x98);
        puVar8 = (undefined4 *)((long)pvVar7 + 0x90);
        uVar10 = 0;
        do {
          uVar10 = uVar10 + 1;
          *puVar8 = 0xffffffff;
          puVar8 = puVar8 + 0x26;
        } while (uVar6 != uVar10);
        iVar3 = *(int *)(this_00 + 200);
        *(void **)(this_00 + 0xc0) = pvVar7;
        if (0 < iVar3) {
          lVar5 = *(long *)(prVar13 + 0xc0);
          lVar11 = 0;
          do {
            puVar14 = (undefined8 *)(lVar5 + lVar11);
            puVar15 = (undefined8 *)((long)pvVar7 + lVar11);
            lVar11 = lVar11 + 0x98;
            *puVar15 = *puVar14;
            *(undefined8 *)((long)puVar15 + 0x8c) = *(undefined8 *)((long)puVar14 + 0x8c);
            lVar9 = (long)puVar15 - (long)((ulong)(puVar15 + 1) & 0xfffffffffffffff8);
            puVar14 = (undefined8 *)((long)puVar14 - lVar9);
            puVar15 = (undefined8 *)((ulong)(puVar15 + 1) & 0xfffffffffffffff8);
            for (uVar6 = (ulong)((int)lVar9 + 0x94U >> 3); uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar15 = *puVar14;
              puVar14 = puVar14 + (ulong)bVar17 * -2 + 1;
              puVar15 = puVar15 + (ulong)bVar17 * -2 + 1;
            }
          } while (((ulong)(iVar3 - 1) + 1) * 0x98 != lVar11);
        }
      }
      uVar6 = *(long *)(prVar13 + 0x170) - *(long *)(prVar13 + 0x168);
      pvVar7 = (void *)0x0;
      *(undefined8 *)(this_00 + 0x168) = 0;
      *(undefined8 *)(this_00 + 0x170) = 0;
      *(undefined8 *)(this_00 + 0x178) = 0;
      if ((long)uVar6 >> 3 != 0) {
        if (0x1fffffffffffffff < (ulong)((long)uVar6 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f25650 to 00f25654 has its CatchHandler @ 00f25655 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f25395 to 00f25399 has its CatchHandler @ 00f25655 */
        pvVar7 = ::operator_new(uVar6);
      }
      *(void **)(this_00 + 0x168) = pvVar7;
      *(void **)(this_00 + 0x170) = pvVar7;
      *(ulong *)(this_00 + 0x178) = (long)pvVar7 + uVar6;
      __n = *(long *)(prVar13 + 0x170) - (long)*(void **)(prVar13 + 0x168);
      if ((long)__n >> 3 != 0) {
        pvVar7 = memmove(pvVar7,*(void **)(prVar13 + 0x168),__n);
      }
      *(size_t *)(this_00 + 0x170) = __n + (long)pvVar7;
      *(undefined8 *)(this_00 + 0x180) = *(undefined8 *)(prVar13 + 0x180);
    }
    prVar13 = prVar13 + 0x188;
    this_00 = this_00 + 0x188;
  } while( true );
}

