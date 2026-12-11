
/* ==== FUN_005021d3 @ 005021d3 ==== 
 * signature: undefined4 __stdcall FUN_005021d3(void)
 * body: 005021d3-0050222c
 */

undefined4 FUN_005021d3(void)

{
  int iVar1;
  undefined4 uVar2;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar1 = FUN_004b6695(&DAT_00537468,2);
  local_2c = 0x28;
  FUN_004b673d(iVar1,&local_2c);
  if ((DAT_00537474 - DAT_0053746c < local_1c - local_24) ||
     (uVar2 = 1, DAT_00537470 - DAT_00537468 < local_20 - local_28)) {
    uVar2 = 0;
  }
  return uVar2;
}


