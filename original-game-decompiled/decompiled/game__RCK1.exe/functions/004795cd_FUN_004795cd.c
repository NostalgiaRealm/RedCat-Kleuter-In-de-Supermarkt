
/* ==== FUN_004795cd @ 004795cd ==== 
 * signature: undefined __stdcall FUN_004795cd(int * param_1)
 * body: 004795cd-0047962b
 */

void FUN_004795cd(int *param_1)

{
  undefined4 uVar1;
  int local_24 [4];
  int local_14 [2];
  short local_c [2];
  short local_8 [2];
  
  uVar1 = FUN_00483f83(2,4,(int *)local_8);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00483f83(3,4,(int *)local_c);
    if ((char)uVar1 != '\0') {
      FUN_0047951c(param_1,local_24);
      FUN_004f4fb7(local_24,local_8[0],local_c[0]);
      FUN_00479e2b(local_24,local_14);
      FUN_00483e1a(local_14);
    }
  }
  return;
}


