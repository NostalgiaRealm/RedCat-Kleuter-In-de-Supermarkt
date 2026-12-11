
/* ==== FUN_004fb3f3 @ 004fb3f3 ==== 
 * signature: undefined __stdcall FUN_004fb3f3(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 004fb3f3-004fb4b1
 */

void FUN_004fb3f3(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  short *psVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  short local_10;
  short local_e;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar5 = FUN_00417827(param_1);
  if (iVar5 != 0) {
    cVar4 = FUN_004befa8((short)*(char *)(iVar5 + 0xe));
    if (cVar4 != '\0') {
      uVar6 = FUN_004200d2(param_1,&local_6);
      if ((char)uVar6 != '\0') {
        piVar1 = *(int **)(iVar5 + 0x10);
        if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0x3e) != 0)) {
          FUN_004073e9(iVar5,param_2,param_3,&local_10);
          psVar2 = (short *)*piVar1;
          FUN_004dedc3(psVar2,local_e - psVar2[1],local_10 - *psVar2);
          puVar3 = (undefined4 *)*piVar1;
          puVar3[2] = *puVar3;
          puVar3[3] = puVar3[1];
          if (*(char *)(iVar5 + 0x1b) != '\0') {
            *(short *)*piVar1 = *(short *)*piVar1 - *(short *)(iVar5 + 0x24);
            *(short *)(*piVar1 + 0xc) = *(short *)(iVar5 + 0x2e) + *(short *)(*piVar1 + 8);
          }
          *(undefined4 *)(*piVar1 + 0x52) = DAT_00532b4e;
        }
        FUN_00420028(param_1,local_6);
      }
    }
  }
  return;
}


