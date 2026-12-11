
/* ==== FUN_004c93b9 @ 004c93b9 ==== 
 * signature: int __stdcall FUN_004c93b9(int * param_1, int * param_2)
 * body: 004c93b9-004c94a5
 */

int FUN_004c93b9(int *param_1,int *param_2)

{
  int iVar1;
  HGDIOBJ pvVar2;
  HDC hdc;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  HGDIOBJ local_8;
  
  hdc = (HDC)0x0;
  iVar3 = 0;
  local_14 = 0;
  local_8 = (HGDIOBJ)0x0;
  *param_2 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_004d8a9f();
    *param_2 = iVar1;
    if (iVar1 != 0) {
      local_10 = *(undefined4 *)(*param_1 + 2);
      local_c = *(undefined4 *)(*param_1 + 6);
      hdc = FUN_004c9231(local_10,local_c,0xff,&local_18,&local_14,&local_8);
      if (hdc == (HDC)0x0) goto LAB_004c948b;
      if (*(int *)(*param_1 + 10) != 0) {
        pvVar2 = GetStockObject(8);
        SelectObject(hdc,pvVar2);
        pvVar2 = GetStockObject(4);
        SelectObject(hdc,pvVar2);
        FUN_004c9129(hdc,param_1,0xd,0xcc0020);
      }
      FUN_004c9066((int *)*param_2,local_10,local_c,local_18,local_14);
      iVar3 = 1;
    }
  }
  if (hdc != (HDC)0x0) {
    if (local_8 != (HGDIOBJ)0x0) {
      SelectObject(hdc,local_8);
    }
    DeleteDC(hdc);
  }
LAB_004c948b:
  if ((iVar3 == 0) && ((uint *)*param_2 != (uint *)0x0)) {
    FUN_004d89e6((uint *)*param_2);
  }
  return iVar3;
}


