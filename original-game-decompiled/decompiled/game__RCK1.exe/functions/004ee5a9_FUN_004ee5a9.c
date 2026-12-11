
/* ==== FUN_004ee5a9 @ 004ee5a9 ==== 
 * signature: uint __stdcall FUN_004ee5a9(undefined2 param_1, uint * param_2)
 * body: 004ee5a9-004ee5e4
 */

uint FUN_004ee5a9(undefined2 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_8;
  
  uVar2 = *param_2 & 0xffff0000;
  if (1 < *(short *)(*param_2 + 0x5e)) {
    FUN_004e015a((undefined2 *)&local_8,0,param_1);
    uVar1 = FUN_004f0a46(local_8,(int *)param_2);
    uVar2 = FUN_004ee56b((short)uVar1,(int *)param_2);
  }
  return uVar2;
}


