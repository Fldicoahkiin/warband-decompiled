// Statement_block::~Statement_block()  Windows 0x40f2b0

/* Library Function - Single Match
    void __stdcall `vector constructor iterator'(void *,unsigned int,int,void * (__thiscall*)(void
   *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void _vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_ptr_void_ptr *param_4)

{
  void *unaff_ESI;
  int iVar1;
  
  iVar1 = param_3 + -1;
  if (-1 < iVar1) {
    do {
      (*param_4)(unaff_ESI);
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  return;
}

