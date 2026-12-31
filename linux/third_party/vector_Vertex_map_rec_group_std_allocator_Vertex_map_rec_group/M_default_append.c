// std::vector<Vertex_map_rec_group, std::allocator<Vertex_map_rec_group>>::_M_default_append(unsigned long)  Linux 0xf4e990

/* std::vector<Vertex_map_rec_group, std::allocator<Vertex_map_rec_group>
   >::_M_default_append(unsigned long) */

void __thiscall
std::vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>>::_M_default_append
          (vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>> *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  void *__dest;
  rglString *prVar3;
  rglString *prVar4;
  rglString *prVar5;
  rglString *this_00;
  size_t __n;
  byte bVar6;
  rglString *local_48;
  ulong local_40;
  
  bVar6 = 0;
  if (param_1 == 0) {
    return;
  }
  prVar4 = *(rglString **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)prVar4 >> 4) * 0x2e8ba2e8ba2e8ba3)) {
    do {
      if (prVar4 != (rglString *)0x0) {
        prVar5 = prVar4;
        for (lVar1 = 0x16; lVar1 != 0; lVar1 = lVar1 + -1) {
          *(undefined8 *)prVar5 = 0;
          prVar5 = prVar5 + (ulong)bVar6 * -0x10 + 8;
        }
                    /* try { // try from 00f4ec0e to 00f4ec12 has its CatchHandler @ 00f4ec93 */
        rglString::rglString(prVar4);
        *(undefined8 *)(prVar4 + 0x98) = 0;
        *(undefined8 *)(prVar4 + 0xa0) = 0;
        *(undefined8 *)(prVar4 + 0xa8) = 0;
      }
      prVar4 = prVar4 + 0xb0;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
    *(rglString **)(this + 8) = prVar4;
    return;
  }
  prVar5 = *(rglString **)this;
  lVar1 = (long)prVar4 - (long)prVar5 >> 4;
  uVar2 = lVar1 * 0x2e8ba2e8ba2e8ba3;
  if (lVar1 * -0x2e8ba2e8ba2e8ba3 + 0x1745d1745d1745dU < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  local_40 = uVar2;
  if (uVar2 <= param_1) {
    local_40 = param_1;
  }
  local_40 = local_40 + uVar2;
  if ((local_40 < 0x1745d1745d1745e) && (uVar2 <= local_40)) {
    if (local_40 == 0) {
      local_40 = 0;
      local_48 = (rglString *)0x0;
      this_00 = local_48;
      goto joined_r0x00f4ea45;
    }
    uVar2 = local_40 * 0xb0;
  }
  else {
    uVar2 = 0xfffffffffffffff0;
    local_40 = 0x1745d1745d1745d;
  }
  local_48 = ::operator_new(uVar2);
  prVar4 = *(rglString **)(this + 8);
  prVar5 = *(rglString **)this;
  this_00 = local_48;
joined_r0x00f4ea45:
  do {
    if (prVar4 == prVar5) {
      do {
        if (this_00 != (rglString *)0x0) {
          prVar4 = this_00;
          for (lVar1 = 0x16; lVar1 != 0; lVar1 = lVar1 + -1) {
            *(undefined8 *)prVar4 = 0;
            prVar4 = prVar4 + (ulong)bVar6 * -0x10 + 8;
          }
                    /* try { // try from 00f4eb46 to 00f4eb4a has its CatchHandler @ 00f4ec95 */
          rglString::rglString(this_00);
          *(undefined8 *)(this_00 + 0x98) = 0;
          *(undefined8 *)(this_00 + 0xa0) = 0;
          *(undefined8 *)(this_00 + 0xa8) = 0;
        }
        this_00 = this_00 + 0xb0;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      prVar4 = *(rglString **)(this + 8);
      prVar5 = *(rglString **)this;
      if (prVar4 != *(rglString **)this) {
        do {
          if (*(void **)(prVar5 + 0x98) != (void *)0x0) {
            ::operator_delete(*(void **)(prVar5 + 0x98));
          }
          prVar3 = prVar5 + 0xb0;
          rglString::~rglString(prVar5);
          prVar5 = prVar3;
        } while (prVar4 != prVar3);
        prVar4 = *(rglString **)this;
      }
      if (prVar4 != (rglString *)0x0) {
        ::operator_delete(prVar4);
      }
      *(rglString **)(this + 8) = this_00;
      *(rglString **)this = local_48;
      *(rglString **)(this + 0x10) = local_48 + local_40 * 0xb0;
      return;
    }
    if (this_00 != (rglString *)0x0) {
                    /* try { // try from 00f4ea5f to 00f4ea63 has its CatchHandler @ 00f4ec97 */
      rglString::rglString(this_00,prVar5);
      uVar2 = *(long *)(prVar5 + 0xa0) - *(long *)(prVar5 + 0x98);
      __dest = (void *)0x0;
      *(undefined8 *)(this_00 + 0x98) = 0;
      *(undefined8 *)(this_00 + 0xa0) = 0;
      *(undefined8 *)(this_00 + 0xa8) = 0;
      if ((long)uVar2 >> 3 != 0) {
        if (0x1fffffffffffffff < (ulong)((long)uVar2 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4ec89 to 00f4ec8d has its CatchHandler @ 00f4ec8e */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f4eab7 to 00f4eabb has its CatchHandler @ 00f4ec8e */
        __dest = ::operator_new(uVar2);
      }
      *(void **)(this_00 + 0x98) = __dest;
      *(void **)(this_00 + 0xa0) = __dest;
      *(ulong *)(this_00 + 0xa8) = (long)__dest + uVar2;
      __n = *(long *)(prVar5 + 0xa0) - (long)*(void **)(prVar5 + 0x98);
      if ((long)__n >> 3 != 0) {
        __dest = memmove(__dest,*(void **)(prVar5 + 0x98),__n);
      }
      *(size_t *)(this_00 + 0xa0) = __n + (long)__dest;
    }
    prVar5 = prVar5 + 0xb0;
    this_00 = this_00 + 0xb0;
  } while( true );
}

