
/* ==== FUN_004a6227 @ 004a6227 ==== 
 * signature: undefined __stdcall FUN_004a6227(void)
 * body: 004a6227-004a62ed
 */

void FUN_004a6227(void)

{
  undefined1 uVar1;
  undefined *local_4;
  
  uVar1 = *(undefined1 *)(DAT_0052f752 + 0x5f32);
  *(undefined1 *)(DAT_0052f752 + 0x5f32) = 1;
  FUN_004dda4b(&local_4);
  FUN_004a6165();
  FUN_004e006e(DAT_00532b4e);
  FUN_0043599c(0);
  do {
    FUN_004f4a65(&DAT_00532c42);
    FUN_004a5e1c((uint *)&DAT_00532c42);
    if (DAT_0052b364 != 0) goto LAB_004a629b;
  } while (*(char *)(DAT_0052e5d8 + 0x9db) == '\0');
  if (*(char *)(DAT_0052e5d8 + 0x9db) != '\0') {
LAB_004a629b:
    DAT_0052f76c = 0;
    FUN_004be5e1();
    FUN_004f6758();
    if (DAT_00532c56 != (int *)0x0) {
      FUN_004b8be3(DAT_00532c56);
      FUN_004b8c08();
      FUN_004b8b4b((int *)&DAT_00532c56);
    }
  }
  FUN_004e006e(local_4);
  FUN_004a61fc();
  *(undefined1 *)(DAT_0052f752 + 0x5f32) = uVar1;
  return;
}


