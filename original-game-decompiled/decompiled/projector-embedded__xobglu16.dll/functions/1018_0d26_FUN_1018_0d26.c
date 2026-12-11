
/* ==== FUN_1018_0d26 @ 1018:0d26 ==== 
 * signature: undefined __cdecl16far FUN_1018_0d26(uint * param_1, undefined1 * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1018:0d26-1018:0d8a;1018:0d8c-1018:0da5
 */

void __cdecl16far
FUN_1018_0d26(uint *param_1,undefined1 *param_2,undefined2 param_3,uint param_4,int param_5)

{
  uint *puVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_1e [13];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  if ((int)param_4 < 1) {
    param_4 = 1;
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (uint *)param_1;
  FUN_1018_1138(local_1e,0,param_4,*param_1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
  if ((local_1e[0] < -3) || ((int)param_4 < local_1e[0])) {
    FUN_1018_0a2e((int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4 - 1,param_5);
  }
  else {
    FUN_1018_0bfc((int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4 - local_1e[0]);
  }
  return;
}


