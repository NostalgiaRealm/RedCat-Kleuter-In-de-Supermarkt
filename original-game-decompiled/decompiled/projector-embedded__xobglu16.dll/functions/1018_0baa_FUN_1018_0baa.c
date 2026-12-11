
/* ==== FUN_1018_0baa @ 1018:0baa ==== 
 * signature: undefined __cdecl16far FUN_1018_0baa(uint * param_1, undefined1 * param_2, undefined2 param_3, uint param_4)
 * body: 1018:0baa-1018:0bfa
 */

void __cdecl16far FUN_1018_0baa(uint *param_1,undefined1 *param_2,undefined2 param_3,uint param_4)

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
  uVar1 = param_4;
  if ((int)param_4 < 0) {
    uVar1 = 0;
  }
  FUN_1018_1138(local_1e,1,uVar1,*param_1,puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
  FUN_1018_0bfc((int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4);
  return;
}


