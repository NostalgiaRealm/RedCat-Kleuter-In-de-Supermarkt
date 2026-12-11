
/* ==== FUN_0040701c @ 0040701c ==== 
 * signature: undefined __stdcall FUN_0040701c(int * param_1)
 * body: 0040701c-00407094
 */

void FUN_0040701c(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 local_10 [2];
  undefined *local_8;
  
  FUN_004dda4b(&local_8);
  FUN_004e006e(DAT_00532b4e);
  FUN_00429123(&DAT_00532b6e,local_10);
  puVar5 = (uint *)0x0;
  uVar4 = 0;
  puVar2 = (uint *)param_1[2];
  puVar3 = puVar2;
  puVar1 = (uint *)FUN_00429275(&DAT_00532b6e);
  FUN_004c589a((uint *)(DAT_00532b4e + 2),puVar1,puVar2,puVar3,uVar4,puVar5);
  FUN_00406f0b(param_1);
  FUN_00429177(&DAT_00532b6e,local_10);
  FUN_00466777(0x532b38,(uint *)param_1[2]);
  FUN_004e006e(local_8);
  return;
}


