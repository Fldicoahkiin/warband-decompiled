// FUN_00577250  Windows 0x577250

undefined4 __thiscall FUN_00577250(int param_1,HWND param_2,int param_3,short param_4)

{
  HANDLE h;
  HFONT wParam;
  LOGFONTA local_3c;
  
  if (param_3 == 0x110) {
    *(HWND *)(param_1 + 0x398) = param_2;
    SetDlgItemTextA(param_2,0x488,
                    "Common Keys\r\n-----------------\r\nLeft Mouse Button: While pressed, mouse movements rotate\r\nthe camera.\r\nH: Hides/unhides the highlights and user interface objects\r\n(Good for taking a screenshot).\r\nCTRL + Any movement key: Speeds up the camera\r\nmovements, slows down the object movements.\r\n\r\nEdit Objects Mode\r\n----------------------\r\nRight Mouse Button: Selects objects.\r\nCTRL + Right Mouse Button: Selects multiple objects.\r\nDouble Click on Scene Objects list: Selects the clicked\r\nobject and moves the camera towards it.\r\nA,S,D,W: Moves the camera.\r\nC,E: Increases/decreases the height of the camera.\r\nG: While pressed, mouse movements move the selected\r\nobject(s) parallel to the ground.\r\nT: While pressed, mouse movements increase/decrease the\r\nheight of the selected object(s).\r\nX,Y,Z: While pressed, mouse movements rotate the selected\r\nobject(s) with respect to the object\'s X, Y and Z axis.\r\nU: While pressed, mouse movements rotate the selected\r\nobject(s) with respect to the \"Up\" axis of the world.\r\nR: Resets the selected object\'s rotation.\r\nB: Scale selected object.\r\nB + X: Scale selected object along X axis.\r\nB + Y: Scale selected object along Y axis.\r\nB + Z: Scale selected object along Z axis.\r\nAlt + B: Resets the selected object\'s scale.\r\nDelete: Deletes selected object(s).\r\nSpace: Enables add object mode.\r\n\r\nAdd Object Mode\r\n-------------------\r\nRight Mouse Button: Adds current object to scene.\r\nSpace: Disables add object mode.\r\nT, U, X, Y, Z, R and B can also be used in this mode.\r\n\r\nGround Elevate and Ground Paint Mode\r\n-----------------------------------------------\r\nRight Mouse Button: Elevates the ground up or down in\r\n\"Ground Elevate\" mode and paints the ground in \"Ground\r\nPaint\" mode.\r\nMidle Mouse Button: Clears the elevation in \"Ground Elevate\"\r\nmode and clears the paints in \"Ground Paint\" mode.\r\n\r\nEdit AI Mesh Mode\r\n---------------------\r\nRight Mouse Button: Selects AI mesh objects.\r\nCTRL + Right Mouse Button: Selects multiple AI mesh objects.\r\n1: Activates Vertex Editing Mode\r\n2: Activates Edge Editing M..." /* TRUNCATED STRING LITERAL */
                   );
    h = (HANDLE)SendMessageA(param_2,0x31,0,0);
    GetObjectA(h,0x3c,&local_3c);
    local_3c.lfCharSet = FUN_0040ca30();
    wParam = CreateFontIndirectA(&local_3c);
    SendDlgItemMessageA(param_2,0xde,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,1,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x488,0x30,(WPARAM)wParam,1);
    return 1;
  }
  if ((param_3 == 0x111) && (param_4 == 1)) {
    EndDialog(*(HWND *)(param_1 + 0x398),1);
  }
  return 0;
}

