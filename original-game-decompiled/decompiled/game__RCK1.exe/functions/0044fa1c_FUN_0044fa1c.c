
/* ==== FUN_0044fa1c @ 0044fa1c ==== 
 * signature: uint __stdcall FUN_0044fa1c(void)
 * body: 0044fa1c-0044fa62
 */

uint FUN_0044fa1c(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 local_1;
  
  (**(code **)(*DAT_00533b3c + 0x18))(DAT_00533b3c,&local_1);
  (**(code **)(*DAT_00533b3c + 0xc))(DAT_00533b3c,0);
  piVar2 = DAT_00533b3c;
  uVar1 = (**(code **)(*DAT_00533b3c + 0x14))(DAT_00533b3c,0);
  return CONCAT31((int3)((uint)uVar1 >> 8),(char)((uint)piVar2 >> 0x18));
}


