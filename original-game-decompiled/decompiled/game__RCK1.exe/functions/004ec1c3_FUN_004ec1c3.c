
/* ==== FUN_004ec1c3 @ 004ec1c3 ==== 
 * signature: uint __stdcall FUN_004ec1c3(int * param_1, uint param_2, short * param_3, ushort param_4)
 * body: 004ec1c3-004ec232
 */

uint FUN_004ec1c3(int *param_1,uint param_2,short *param_3,ushort param_4)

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
  if (*param_3 < 1) {
    *param_3 = 1;
  }
  iVar1 = FUN_004b2069(param_1,&local_8,&local_c,&local_10,(undefined1 *)0x0);
  uVar2 = CONCAT22((short)((uint)iVar1 >> 0x10),0xffd5);
  if (iVar1 == 0) {
    uVar3 = FUN_004ec2a0(local_c,(int *)local_8,param_2 | 0x20000,param_3,local_10,(undefined2 *)0x0
                         ,param_4);
    uVar4 = FUN_0050472d(local_8);
    uVar2 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)uVar3);
  }
  return uVar2;
}


