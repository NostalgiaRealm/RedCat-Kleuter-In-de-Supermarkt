
/* ==== FUN_004bcf04 @ 004bcf04 ==== 
 * signature: undefined __fastcall FUN_004bcf04(undefined4 param_1, undefined4 param_2)
 * body: 004bcf04-004bcf60
 */

void __fastcall FUN_004bcf04(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((uint)param_2 >> 0x10);
  if ((*DAT_0052bef4 & 2) == 0) {
    FUN_004d97d1((short *)&DAT_00538368,CONCAT22(uVar1,*(undefined2 *)(DAT_0052bef4 + 0x10a)),
                 CONCAT22((short)((uint)DAT_0052bef4 >> 0x10),*(undefined2 *)(DAT_0052bef4 + 0x10c))
                 ,&DAT_00538360);
  }
  else {
    FUN_004d97f3((short *)&DAT_00538368,
                 CONCAT22((short)((uint)DAT_0053835c >> 0x10),*(undefined2 *)(DAT_0052bef4 + 0x10a))
                 ,CONCAT22(uVar1,*(undefined2 *)(DAT_0052bef4 + 0x10c)),DAT_0053835c);
  }
  return;
}


