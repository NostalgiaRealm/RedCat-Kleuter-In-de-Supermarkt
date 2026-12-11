
/* ==== FUN_004a502a @ 004a502a ==== 
 * signature: bool __stdcall FUN_004a502a(uint param_1)
 * body: 004a502a-004a50f8
 */

bool FUN_004a502a(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  if (DAT_00535e00 != (int *)0x0) {
    if (DAT_00535e04 == -1) {
      DAT_00535e04 = 0;
    }
    while (iVar1 = FUN_0045f39f(DAT_00535e00), DAT_00535e04 < iVar1) {
      uVar2 = FUN_0045f384(DAT_00535e00,DAT_00535e04);
      if (uVar2 == 0) {
        if ((param_1 & 0x8000) == 0) {
          param_1 = param_1 | 2;
        }
        puVar3 = FUN_0045f412(DAT_00535e00,DAT_00535e04,0);
        DAT_00535e04 = DAT_00535e04 + 1;
        DAT_00532b1f = '\x01' - ((param_1 & 0x10000) == 0);
        DAT_00532a88 = '\x01' - ((param_1 & 0x4000) == 0);
        if (puVar3 != (uint *)0x0) {
          FUN_004a5a9e(&DAT_00533480,0,(int)puVar3,param_1 | 0x40000);
        }
        return DAT_0052f748 == 0;
      }
      DAT_00535e04 = DAT_00535e04 + 1;
    }
  }
  return false;
}


