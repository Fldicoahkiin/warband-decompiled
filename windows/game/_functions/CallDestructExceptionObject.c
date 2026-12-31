// _CallDestructExceptionObject  Windows 0x63c715

/* Library Function - Single Match
    _CallDestructExceptionObject
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void _CallDestructExceptionObject(int *param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((*param_1 == -0x1f928c9d) &&
     (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_00822540),
     BVar1 != 0)) {
    ___DestructExceptionObject(param_1,param_2);
  }
  return;
}

