
/* ==== FUN_004d83f4 @ 004d83f4 ==== 
 * signature: undefined2 __stdcall FUN_004d83f4(HDC param_1, int * param_2)
 * body: 004d83f4-004d8496
 */

undefined2 FUN_004d83f4(HDC param_1,int *param_2)

{
  int iVar1;
  HRGN hrgn;
  undefined2 uVar2;
  tagRECT local_14;
  
  iVar1 = *param_2;
  hrgn = *(HRGN *)(iVar1 + 10);
  if ((hrgn == DAT_0052bf1c) || (hrgn == DAT_0052bf20)) {
    if (DAT_0052be68 == 0) {
      SetRectRgn(DAT_0052bf18,(int)*(short *)(iVar1 + 4),(int)*(short *)(iVar1 + 2),
                 (int)*(short *)(iVar1 + 8),(int)*(short *)(iVar1 + 6));
    }
    uVar2 = 2;
    hrgn = DAT_0052bf18;
  }
  else {
    uVar2 = 3;
  }
  if ((((DAT_0052be68 == 0) && (iVar1 = SelectClipRgn(param_1,hrgn), iVar1 == 1)) &&
      (GetRgnBox(hrgn,&local_14), local_14.left == 0)) &&
     (((local_14.top == 0 && (local_14.right == 0)) && (local_14.bottom == 0)))) {
    return 1;
  }
  return uVar2;
}


