
/* ==== FUN_0048534a @ 0048534a ==== 
 * signature: undefined4 __stdcall FUN_0048534a(undefined4 param_1, int * param_2, uint * param_3)
 * body: 0048534a-0048537d
 */

undefined4 FUN_0048534a(undefined4 param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_004569d6(param_2);
  *param_3 = uVar1;
  if (uVar1 == 0) {
    uVar2 = FUN_004566e2(0x800407dc,param_2);
  }
  FUN_00484e9b();
  return uVar2;
}


