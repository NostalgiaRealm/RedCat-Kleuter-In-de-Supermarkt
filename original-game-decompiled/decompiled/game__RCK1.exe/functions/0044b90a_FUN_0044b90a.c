
/* ==== FUN_0044b90a @ 0044b90a ==== 
 * signature: undefined4 __stdcall FUN_0044b90a(int param_1)
 * body: 0044b90a-0044b987
 */

undefined4 FUN_0044b90a(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1 + 0x37);
  uVar2 = 0;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      DAT_0052e5d8 = *(int *)(param_1 + 0x2a);
      DAT_00532b4e = *(int *)(param_1 + 0x2e);
      if (DAT_00532b4e != 0) {
        DAT_00532b3a = *(undefined4 *)(DAT_00532b4e + 0x10);
        DAT_00532b3e = *(undefined4 *)(DAT_00532b4e + 0x14);
      }
      DAT_0052f74e = *(undefined4 **)(param_1 + 0x32);
      if (DAT_0052f74e == (undefined4 *)0x0) {
        DAT_0052f752 = 0;
      }
      else {
        DAT_0052f752 = *DAT_0052f74e;
      }
    }
    else if (cVar1 == '\x02') {
      FUN_0040548c(param_1,*(int **)(DAT_0052e5d8 + 0x76));
    }
    else {
      uVar2 = 0x80040014;
    }
  }
  return uVar2;
}


