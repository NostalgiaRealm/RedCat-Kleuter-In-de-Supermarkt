
/* ==== FUN_10002300 @ 10002300 ==== 
 * signature: undefined4 __stdcall FUN_10002300(void)
 * body: 10002300-1000237e
 */

undefined4 FUN_10002300(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint auStack_20 [3];
  
  auStack_20[2] = 0;
  auStack_20[1] = 8;
  auStack_20[0] = 0x1000230e;
  iVar1 = (*DAT_10006028)();
  auStack_20[0] = 2;
  iVar2 = (*DAT_10006014)(iVar1);
  if (iVar2 != 0) {
    iVar2 = (*DAT_1000601c)(iVar2,s__SYSTEM_10009194,2);
    if (iVar2 != 0) {
      iVar2 = (*DAT_10006018)(iVar2,auStack_20,0x10);
      if (iVar2 != -1) {
        puVar3 = &DAT_10009188;
        do {
          if (*puVar3 == (auStack_20[0] >> 0x10 & 0xff)) {
            return 0;
          }
          puVar3 = puVar3 + 1;
        } while (puVar3 < s__SYSTEM_10009194);
        return 1;
      }
    }
  }
  FUN_10002799(iVar1);
  return 2;
}


