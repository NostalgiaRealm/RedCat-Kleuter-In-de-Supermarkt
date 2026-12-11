
/* ==== FUN_004b26ea @ 004b26ea ==== 
 * signature: int __stdcall FUN_004b26ea(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 * param_5)
 * body: 004b26ea-004b288a
 */

int FUN_004b26ea(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 *param_5)

{
  char *_Str;
  int *piVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined2 local_6;
  
  ppiVar7 = &local_18;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  puVar6 = &DAT_00525160;
  local_10 = (int *)0x0;
  piVar5 = (int *)&DAT_005250d0;
  local_c = (int *)0x0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar5,puVar6,(int *)ppiVar7);
  if (iVar2 == 0) {
    ppiVar7 = &local_14;
    puVar6 = &DAT_00525130;
    piVar5 = (int *)&DAT_005250d0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar2 = FUN_00508000(piVar1,piVar5,puVar6,(int *)ppiVar7);
    if ((((iVar2 == 0) &&
         (iVar2 = (**(code **)(*local_18 + 0x10))(local_18,param_1,param_2,param_3,&local_10),
         iVar2 == 0)) && (iVar2 = (**(code **)(*local_10 + 0x14))(local_10), iVar2 == 0)) &&
       ((iVar3 = (**(code **)(*local_10 + 0xc))(local_10,1,&local_c,0), iVar2 = 0, iVar3 == 0 &&
        (iVar2 = (**(code **)(*local_c + 0x18))(local_c,param_1,param_4), iVar2 == 0)))) {
      if (param_5 != (undefined1 *)0x0) {
        iVar2 = (**(code **)(*local_c + 0x10))(local_c,&local_6,0);
        if (iVar2 != 0) goto LAB_004b283c;
        _Str = param_5 + 1;
        iVar2 = (**(code **)(*local_14 + 0x10))(local_14,local_6,0x104,_Str);
        if (iVar2 != 0) goto LAB_004b283c;
        sVar4 = _strlen(_Str);
        param_5[(sVar4 & 0xffff) + 1] = 0;
        sVar4 = _strlen(_Str);
        if ((ushort)sVar4 < 0x100) {
          sVar4 = _strlen(_Str);
          *param_5 = (char)sVar4;
        }
        else {
          *param_5 = 0xff;
        }
      }
      (**(code **)(*local_c + 8))(local_c);
      local_c = (int *)0x0;
      iVar2 = 0;
    }
  }
LAB_004b283c:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  return iVar2;
}


