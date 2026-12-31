// CMyD3DApplication::update_graphic_settings()  Linux 0xec1e80

/* CMyD3DApplication::update_graphic_settings() */

void __thiscall CMyD3DApplication::update_graphic_settings(CMyD3DApplication *this)

{
  CD3DApplication::Cleanup3DEnvironment((CD3DApplication *)this);
  CD3DApplication::Initialize3DEnvironment();
  return;
}

