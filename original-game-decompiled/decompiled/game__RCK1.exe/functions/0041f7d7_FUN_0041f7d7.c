
/* ==== FUN_0041f7d7 @ 0041f7d7 ==== 
 * signature: undefined4 __stdcall FUN_0041f7d7(short param_1, int * param_2)
 * body: 0041f7d7-0041f81e
 */

undefined4 FUN_0041f7d7(short param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  
  sVar5 = 0;
  piVar1 = (int *)FUN_004f3cfd(param_2);
  iVar3 = *piVar1;
  psVar4 = (short *)**(undefined4 **)(iVar3 + 8);
  if ((param_1 < 0) || (iVar3 = *param_2, *(short *)(iVar3 + 0x5e) <= param_1)) {
    uVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),0xffff);
  }
  else {
    if (0 < param_1) {
      do {
        param_1 = param_1 + -1;
        sVar5 = sVar5 + *psVar4;
        psVar4 = psVar4 + 2;
      } while (param_1 != 0);
    }
    uVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar5);
  }
  return uVar2;
}


