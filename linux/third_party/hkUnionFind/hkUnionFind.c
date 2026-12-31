// hkUnionFind::hkUnionFind(hkFixedArray<int>&, int)  Linux 0x13904e0

/* hkUnionFind::hkUnionFind(hkFixedArray<int>&, int) */

void __thiscall hkUnionFind::hkUnionFind(hkUnionFind *this,hkFixedArray *param_1,int param_2)

{
  *(hkFixedArray **)this = param_1;
  *(undefined4 *)(this + 0x14) = 0;
  *(int *)(this + 8) = param_2;
  clear(this);
  return;
}

