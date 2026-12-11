
/* ==== FUN_004237a9 @ 004237a9 ==== 
 * signature: uint __stdcall FUN_004237a9(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 004237a9-00423863
 */

uint FUN_004237a9(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_EAX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_28;
  byte local_24 [28];
  int local_8;
  
  puVar4 = (undefined4 *)0x0;
  while( true ) {
    uVar1 = FUN_004e0776(*(int *)(param_1 + 0xe),&local_28,0x20);
    if ((short)uVar1 != 0) {
      return uVar1;
    }
    iVar2 = local_28;
    if (*(char *)(param_1 + 0x84) != (char)puVar4) {
      iVar2 = FUN_0050489d(local_28);
    }
    *param_3 = iVar2;
    puVar4 = (undefined4 *)FUN_00424337(local_24,puVar4,0x1c,&local_8);
    param_3[1] = extraout_EAX;
    if (local_8 <= (int)puVar4) {
      return CONCAT22((short)((uint)extraout_EAX >> 0x10),0xd0);
    }
    puVar3 = (undefined4 *)FUN_004e081e(*(int *)(param_1 + 0xe),0x20 - local_8);
    if ((param_2 == puVar4) || (puVar3 = (undefined4 *)*param_3, param_2 == puVar3)) {
      return (uint)puVar3 & 0xffff0000;
    }
    if ((puVar3 == (undefined4 *)0x46474549) ||
       (puVar3 = (undefined4 *)FUN_004e087a(*(int *)(param_1 + 0xe)),
       param_4 <= param_3[1] + (int)puVar3)) break;
    uVar1 = FUN_004e081e(*(int *)(param_1 + 0xe),param_3[1]);
    if ((short)uVar1 != 0) {
      return uVar1;
    }
  }
  return CONCAT22((short)((uint)puVar3 >> 0x10),0xd0);
}


