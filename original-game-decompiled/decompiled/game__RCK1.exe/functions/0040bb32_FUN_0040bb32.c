
/* ==== FUN_0040bb32 @ 0040bb32 ==== 
 * signature: undefined __stdcall FUN_0040bb32(void)
 * body: 0040bb32-0040bda7
 */

void FUN_0040bb32(void)

{
  int iVar1;
  HDC hdc;
  HGDIOBJ h;
  uint local_148 [65];
  tagTEXTMETRICA local_44;
  LONG local_c;
  LONG local_8;
  
  FUN_0046c6b8();
  _memset(local_148,0,0x104);
  FUN_0040c670((LPSTR)local_148,s_ASIFONT_FON_00528250);
  iVar1 = AddFontResourceA((LPCSTR)local_148);
  DAT_005281f0 = (short)iVar1;
  hdc = GetWindowDC(DAT_00538554);
  h = FUN_0040b9a0(hdc,10,400,'\0',(uint *)0x0,&DAT_00528180,&DAT_00528184,
                   (undefined2 *)&DAT_00528188,(undefined2 *)&DAT_0052818c,&local_44);
  FUN_0040ba58(2,local_148,&local_8,&local_c);
  FUN_0040b9a0(hdc,local_8,local_c,'\0',local_148,&DAT_00528160,&DAT_00528164,&DAT_00528168,
               &DAT_0052816c,&local_44);
  FUN_0040ba58(3,local_148,&local_8,&local_c);
  FUN_0040b9a0(hdc,local_8,local_c,'\0',local_148,&DAT_00528170,&DAT_00528174,&DAT_00528178,
               &DAT_0052817c,&local_44);
  FUN_0042fd8e(1);
  FUN_0040ba58(6,local_148,&local_8,&local_c);
  FUN_0040b9a0(hdc,local_8,local_c,'\0',local_148,&DAT_005281a0,&DAT_005281a4,
               (undefined2 *)&DAT_005281a8,(undefined2 *)&DAT_005281ac,&local_44);
  FUN_0040ba58(4,local_148,&local_8,&local_c);
  FUN_0040b9a0(hdc,local_8,local_c,'1',local_148,&DAT_005281b0,(undefined2 *)&DAT_005281b4,
               (undefined2 *)&DAT_005281b8,(undefined2 *)&DAT_005281bc,&local_44);
  FUN_0040ba58(5,local_148,&local_8,&local_c);
  FUN_0040b9a0(hdc,local_8,local_c,'1',local_148,&DAT_005281c0,(undefined2 *)&DAT_005281c4,
               (undefined2 *)&DAT_005281c8,(undefined2 *)&DAT_005281cc,&local_44);
  FUN_0040ba58(6,local_148,&local_8,&local_c);
  FUN_0040b9a0(hdc,local_8,local_c,'\0',local_148,&DAT_005281d0,&DAT_005281d4,
               (undefined2 *)&DAT_005281d8,(undefined2 *)&DAT_005281dc,&local_44);
  FUN_0040ba58(7,local_148,&local_8,&local_c);
  FUN_0040b9a0(hdc,local_8,local_c,'\0',local_148,&DAT_005281e0,(undefined2 *)&DAT_005281e4,
               (undefined2 *)&DAT_005281e8,(undefined2 *)&DAT_005281ec,&local_44);
  SelectObject(hdc,h);
  ReleaseDC(DAT_00538554,hdc);
  return;
}


