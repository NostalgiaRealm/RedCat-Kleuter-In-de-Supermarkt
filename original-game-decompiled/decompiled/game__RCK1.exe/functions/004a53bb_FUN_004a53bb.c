
/* ==== FUN_004a53bb @ 004a53bb ==== 
 * signature: uint __stdcall FUN_004a53bb(int param_1, int param_2, uint * param_3)
 * body: 004a53bb-004a54a2
 */

uint FUN_004a53bb(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 local_14;
  undefined4 local_c;
  
  uVar3 = 0;
  if (param_2 == 10) {
    FUN_004a538b('\x01' - (param_3 == (uint *)0x0));
  }
  else if (((DAT_0052f748 == 0) || (param_2 == 0x21)) || (param_2 == 0x15)) {
    iVar2 = FUN_004a51e8(param_1);
    if (iVar2 == -1) {
      uVar3 = FUN_004a4de3(param_2,param_3);
    }
    else if ((iVar2 == 0) || (iVar2 == -4)) {
      if (param_2 == 0x15) {
        uVar3 = FUN_004a4de3(0x15,param_3);
      }
      else {
        if (param_2 == 0x21) {
          bVar1 = FUN_004a4752(param_3);
        }
        else if (param_2 == 3) {
          DAT_00532b4e = param_3;
          if (*(char *)(DAT_0052f752 + 0x5f12) != '\0') {
            *(uint **)(**(int **)(DAT_0052f752 + 0x5f00) + 0x52) = param_3;
          }
          local_14 = FUN_00435f0f();
          local_c = (undefined4)local_14;
          bVar1 = FUN_004a4752((undefined4 *)&local_14);
        }
        else {
          if (param_2 != 0xd) {
            return 0;
          }
          bVar1 = FUN_004a415a((short)param_3);
        }
        uVar3 = (uint)bVar1;
      }
    }
  }
  return uVar3;
}


