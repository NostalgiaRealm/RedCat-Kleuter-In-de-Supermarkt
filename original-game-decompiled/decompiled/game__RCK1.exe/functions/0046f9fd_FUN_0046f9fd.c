
/* ==== FUN_0046f9fd @ 0046f9fd ==== 
 * signature: undefined __stdcall FUN_0046f9fd(undefined * param_1)
 * body: 0046f9fd-0046fa70
 */

void FUN_0046f9fd(undefined *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_8;
  
  FUN_0046f932(param_1);
  if ((DAT_00535c70 == 0) && (uVar1 = FUN_0046f4bc(param_1,&local_8), (char)uVar1 != '\0')) {
    uVar1 = FUN_0046f9ac();
    FUN_0046f970(&local_8);
    while (FUN_0046f932(param_1), DAT_00535c70 == 0) {
      uVar2 = FUN_0046f4bc(param_1,&local_8);
      if ((char)uVar2 == '\0') {
        FUN_0046f9b8((short)uVar1,(short *)0x0);
        return;
      }
      FUN_0046f9b8((short)uVar1,(short *)&local_8);
    }
  }
  return;
}


