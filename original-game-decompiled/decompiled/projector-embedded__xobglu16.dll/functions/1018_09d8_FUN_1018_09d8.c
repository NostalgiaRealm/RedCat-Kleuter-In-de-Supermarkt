
/* ==== FUN_1018_09d8 @ 1018:09d8 ==== 
 * signature: undefined __cdecl16far FUN_1018_09d8(uint * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1018:09d8-1018:0a2d
 */

void __cdecl16far
FUN_1018_09d8(uint *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  int unaff_BP;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_1e [13];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  uVar1 = param_4 + 1;
  if ((int)uVar1 < 1) {
    uVar1 = 1;
  }
  FUN_1018_1138(local_1e,0,uVar1,*param_1,puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
  FUN_1018_0a2e((int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4,param_5);
  return;
}


