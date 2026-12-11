
/* ==== FUN_0044fa63 @ 0044fa63 ==== 
 * signature: int * __stdcall FUN_0044fa63(void)
 * body: 0044fa63-0044fadf
 */

int * FUN_0044fa63(void)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  
  if (DAT_00529044 == (int *)0x0) {
    iVar1 = FUN_0044f9a6();
    piVar2 = (int *)FUN_00508130(iVar1);
    if (piVar2 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar2 + 0x14))(piVar2,FUN_0044f7be,&local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x20))(piVar2,local_8,&DAT_00525420,&DAT_00529044);
        (**(code **)(*local_8 + 8))(local_8);
      }
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  if (DAT_00529044 != (int *)0x0) {
    (**(code **)(*DAT_00529044 + 4))(DAT_00529044);
  }
  return DAT_00529044;
}


