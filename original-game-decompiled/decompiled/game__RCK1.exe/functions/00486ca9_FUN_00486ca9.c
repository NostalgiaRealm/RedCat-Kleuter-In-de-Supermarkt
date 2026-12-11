
/* ==== FUN_00486ca9 @ 00486ca9 ==== 
 * signature: undefined __stdcall FUN_00486ca9(undefined4 * param_1, int * param_2)
 * body: 00486ca9-00486da2
 */

void FUN_00486ca9(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  size_t sVar5;
  undefined3 extraout_var;
  int iVar6;
  byte local_21c;
  byte local_21b [263];
  byte local_114;
  byte local_113 [263];
  int local_c;
  uint *local_8;
  
  iVar6 = 0;
  FUN_004830b6(param_1,&local_21c);
  iVar2 = FUN_004793fe(DAT_00535dfa);
  if (0 < iVar2) {
    do {
      FUN_004793d4(DAT_00535dfa,iVar6,&local_c);
      piVar3 = FUN_00486c8c(&local_c);
      if ((char)piVar3 != '\0') {
        FUN_004830b6(*(undefined4 **)(*local_8 + 0x10),&local_114);
        if (local_21c == 0xff) {
          sVar4 = _strlen((char *)local_21b);
        }
        else {
          sVar4 = (size_t)local_21c;
        }
        if (local_114 == 0xff) {
          sVar5 = _strlen((char *)local_113);
        }
        else {
          sVar5 = (size_t)local_114;
        }
        bVar1 = FUN_00505318(local_113,local_21b,sVar5,sVar4);
        if ((short)CONCAT31(extraout_var,bVar1) == 0) {
          *param_2 = local_c;
          param_2[1] = (int)local_8;
          return;
        }
      }
      FUN_004834fe(local_c,local_8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  FUN_00482616(0x4b);
  return;
}


