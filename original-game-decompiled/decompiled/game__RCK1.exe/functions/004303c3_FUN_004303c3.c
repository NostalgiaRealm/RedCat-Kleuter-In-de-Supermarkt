
/* ==== FUN_004303c3 @ 004303c3 ==== 
 * signature: short * __stdcall FUN_004303c3(int param_1, ushort param_2, short * param_3, short * param_4)
 * body: 004303c3-0043046b
 */

short * FUN_004303c3(int param_1,ushort param_2,short *param_3,short *param_4)

{
  undefined4 *puVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  short local_c [4];
  
  *param_4 = -1;
  puVar1 = *(undefined4 **)(param_1 + 0x9c);
  sVar6 = 1;
  psVar2 = (short *)*puVar1;
  psVar5 = psVar2 + 1;
  if (0 < *psVar2 + 1) {
    do {
      if ((((*(byte *)(psVar5 + 6) & 0x7f) == param_2) &&
          (uVar3 = FUN_004dfc5f(psVar5 + 2,param_3,local_c), (char)uVar3 != '\0')) &&
         ((iVar4 = FUN_004dd853(local_c,psVar5 + 2,8), iVar4 != 0 ||
          (iVar4 = FUN_004dd853(local_c,param_3,8), iVar4 != 0)))) {
        *param_4 = sVar6;
        return psVar5;
      }
      sVar6 = sVar6 + 1;
      psVar5 = (short *)((int)psVar5 + (short)(*(byte *)((int)psVar5 + 0xd) + 1 & 0xfffe) + 0xe);
    } while ((int)sVar6 <= *(short *)*puVar1 + 1);
  }
  return psVar5;
}


