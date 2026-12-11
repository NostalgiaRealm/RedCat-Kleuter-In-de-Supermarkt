
/* ==== FUN_00436846 @ 00436846 ==== 
 * signature: undefined __stdcall FUN_00436846(undefined4 * param_1, short param_2, byte * param_3, byte * param_4)
 * body: 00436846-004368c9
 */

void FUN_00436846(undefined4 *param_1,short param_2,byte *param_3,byte *param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  byte *pbVar3;
  byte local_10c;
  char local_10b [263];
  
  puVar1 = *(undefined4 **)(param_2 * 0x18 + -4 + *(int *)*param_1);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_004174fc(param_1,param_2,&local_10c,0x106);
    if (local_10c == 0xff) {
      sVar2 = _strlen(local_10b);
    }
    else {
      sVar2 = (size_t)local_10c;
    }
    if ((int)sVar2 < 1) {
      pbVar3 = &DAT_005289dc;
    }
    else {
      pbVar3 = &local_10c;
    }
  }
  else {
    pbVar3 = (byte *)*puVar1;
  }
  FUN_004368ca(pbVar3,param_3,param_4);
  return;
}


