
/* ==== FUN_00416ce9 @ 00416ce9 ==== 
 * signature: undefined4 __stdcall FUN_00416ce9(undefined4 * param_1, short param_2, byte * param_3, undefined4 * param_4, undefined2 * param_5)
 * body: 00416ce9-00416daa
 */

uint FUN_00416ce9(undefined4 *param_1,short param_2,byte *param_3,undefined4 *param_4,
                 undefined2 *param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t sVar5;
  uint3 extraout_var;
  int local_10 [2];
  undefined2 local_8 [2];
  
  *param_5 = 0;
  uVar3 = FUN_004169b7(param_2);
  *param_4 = uVar3;
  uVar4 = FUN_004b4c28(param_1,param_2);
  if ((char)uVar4 == '\0') {
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    uVar4 = *(short *)(param_2 * 0x18 + 8 + *(int *)*param_1) * 0x168 + -0x154 + *DAT_0052b1c0;
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      piVar1 = *(int **)(uVar4 + 0x15e);
      if (piVar1 == (int *)0x0) {
        uVar4 = uVar4 & 0xffffff00;
      }
      else {
        *param_5 = *(undefined2 *)(uVar4 + 0x15c);
        if (*param_3 == 0xff) {
          sVar5 = _strlen((char *)(param_3 + 1));
        }
        else {
          sVar5 = (size_t)*param_3;
        }
        cVar2 = FUN_004edee1(piVar1,param_3 + 1,sVar5,(undefined4 *)local_8,local_10);
        uVar4 = (uint)extraout_var << 8;
        if (cVar2 != '\0') {
          uVar3 = FUN_00416997(param_2,local_8[0]);
          *param_4 = uVar3;
          uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar4;
}


