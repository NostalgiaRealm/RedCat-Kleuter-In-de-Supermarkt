
/* ==== FUN_004ec233 @ 004ec233 ==== 
 * signature: uint __stdcall FUN_004ec233(undefined4 param_1, undefined4 param_2, uint param_3, short * param_4, ushort param_5)
 * body: 004ec233-004ec29f
 */

uint FUN_004ec233(undefined4 param_1,undefined4 param_2,uint param_3,short *param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_10;
  int *local_c;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  local_c = (int *)0x0;
  local_10 = 0;
  if (*param_4 < 1) {
    *param_4 = 1;
  }
  iVar1 = FUN_004b23ec(param_1,param_2,&local_8,&local_c,&local_10,(undefined1 *)0x0);
  uVar2 = CONCAT22((short)((uint)iVar1 >> 0x10),0xffd5);
  if (iVar1 == 0) {
    uVar3 = FUN_004ec2a0(local_c,(int *)local_8,param_3,param_4,local_10,(undefined2 *)0x0,param_5);
    uVar4 = FUN_0050472d(local_8);
    uVar2 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)uVar3);
  }
  return uVar2;
}


