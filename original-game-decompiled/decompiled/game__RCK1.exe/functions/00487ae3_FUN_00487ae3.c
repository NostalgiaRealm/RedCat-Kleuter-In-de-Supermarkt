
/* ==== FUN_00487ae3 @ 00487ae3 ==== 
 * signature: int __stdcall FUN_00487ae3(undefined2 * param_1)
 * body: 00487ae3-00487b50
 */

int FUN_00487ae3(undefined2 *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  *param_1 = 0;
  sVar2 = (short)DAT_00535d0a;
  if ((short)DAT_00535d0a < 0x11) {
    sVar4 = 1;
    if (0 < (short)DAT_00535d0a) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        puVar1 = (undefined4 *)
                 ((iVar3 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + -8 + DAT_00535d02);
        param_1[iVar3 * 3] = (short)*puVar1;
        *(undefined4 *)(param_1 + iVar3 * 3 + 1) = puVar1[1];
      } while (sVar4 <= sVar2);
    }
    iVar3 = (int)sVar2;
  }
  else {
    FUN_004825fe(0x1f);
    iVar3 = 0;
  }
  return iVar3;
}


