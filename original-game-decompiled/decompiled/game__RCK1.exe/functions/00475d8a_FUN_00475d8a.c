
/* ==== FUN_00475d8a @ 00475d8a ==== 
 * signature: undefined __stdcall FUN_00475d8a(int * param_1, int * param_2, int * param_3, int * param_4, int * param_5, int param_6, undefined1 param_7)
 * body: 00475d8a-00475e21
 */

void FUN_00475d8a(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
                 undefined1 param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *_Src;
  
  uVar3 = *param_1 - param_1[2];
  if (0 < (int)uVar3) {
    if (param_6 == 2) {
      puVar1 = FUN_0050503c((uint *)*param_5,*param_4 + uVar3);
    }
    else {
      puVar1 = FUN_00504d1c(param_5,*param_4 + uVar3);
    }
    if (puVar1 != (uint *)0x0) {
      _Src = (undefined4 *)(*(int *)*param_5 + *param_2);
      FID_conflict__memcpy((void *)(uVar3 + (int)_Src),_Src,*param_4 - *param_2);
      *param_4 = *param_4 + uVar3;
      *param_2 = *param_2 + uVar3;
      *param_3 = *param_3 + uVar3;
      if (0 < (int)uVar3) {
        for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *_Src = CONCAT22(CONCAT11(param_7,param_7),CONCAT11(param_7,param_7));
          _Src = _Src + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)_Src = param_7;
          _Src = (undefined4 *)((int)_Src + 1);
        }
      }
    }
  }
  return;
}


