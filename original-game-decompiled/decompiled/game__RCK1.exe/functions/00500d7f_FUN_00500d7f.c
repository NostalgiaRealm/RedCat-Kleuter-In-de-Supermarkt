
/* ==== FUN_00500d7f @ 00500d7f ==== 
 * signature: undefined __stdcall FUN_00500d7f(HDC param_1, int param_2, RECT * param_3, int * param_4)
 * body: 00500d7f-00500e46
 */

void FUN_00500d7f(HDC param_1,int param_2,RECT *param_3,int *param_4)

{
  int *piVar1;
  DWORD DVar2;
  tagRECT local_14;
  
  if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
    FrameRect(param_1,param_3,DAT_00537b40);
  }
  else {
    local_14.left = param_3->left;
    local_14.top = param_3->top;
    local_14.right = param_3->right;
    local_14.bottom = param_3->bottom;
    DVar2 = GetSysColor((param_2 == 0) + 10);
    DrawEdge(param_1,&local_14,5,0x200f);
    FUN_00500d3b(param_1,local_14.left,local_14.top,*param_4,local_14.bottom,DVar2);
    piVar1 = param_4 + 2;
    FUN_00500d3b(param_1,*param_4,local_14.top,*piVar1,param_4[1],DVar2);
    FUN_00500d3b(param_1,*piVar1,local_14.top,local_14.right,local_14.bottom,DVar2);
    FUN_00500d3b(param_1,*param_4,param_4[3],*piVar1,local_14.bottom,DVar2);
  }
  return;
}


