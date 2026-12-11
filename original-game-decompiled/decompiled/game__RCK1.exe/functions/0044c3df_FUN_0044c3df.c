
/* ==== FUN_0044c3df @ 0044c3df ==== 
 * signature: uint __stdcall FUN_0044c3df(uint param_1, int * param_2, undefined4 param_3, int param_4, int param_5, int * param_6)
 * body: 0044c3df-0044c50d
 */

uint FUN_0044c3df(uint param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  int *piVar7;
  char *_Str;
  int local_c;
  short local_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  piVar7 = (int *)0x0;
  uStack_6 = 0;
  local_8 = (short)param_1;
  if ((param_1 != 0) && (uVar2 = FUN_004ebd4e(), piVar1 = param_6, param_1 <= (uVar2 & 0xffff))) {
    if ((param_6 != (int *)0x0) && (iVar3 = FUN_00456a7d(param_6,&uStack_6), iVar3 != 0)) {
      uVar2 = FUN_00456acb(piVar1,&uStack_6);
      if (uVar2 != 0) {
        return uVar2;
      }
      uStack_6 = -uStack_6;
    }
    if (param_5 != 0) {
      piVar7 = (int *)FUN_0050471d(param_5 * 0x24 + 4,1);
      if (piVar7 == (int *)0x0) {
        return 0x80040002;
      }
      *(int *)*piVar7 = param_5;
      if (param_5 != 0) {
        iVar3 = 0;
        local_c = param_5;
        _Str = (char *)(param_4 + 4);
        do {
          *(undefined4 *)(*piVar7 + 4 + iVar3) = *(undefined4 *)(_Str + -4);
          sVar4 = _strlen(_Str);
          *(char *)(*piVar7 + 8 + iVar3) = (char)sVar4;
          iVar5 = *piVar7 + iVar3;
          iVar3 = iVar3 + 0x24;
          _strncpy((char *)(iVar5 + 9),_Str,(uint)*(byte *)(iVar5 + 8));
          local_c = local_c + -1;
          _Str = _Str + 0x24;
        } while (local_c != 0);
      }
    }
    uVar6 = FUN_004ec5ff(local_8);
    if ((char)uVar6 != '\0') {
      FUN_004ebd42(local_8);
    }
    (**(code **)(*param_2 + 4))(param_2);
    uVar6 = FUN_004ec2a0(param_2,&param_3,0xc0000,&local_8,(int)piVar7,(undefined2 *)0x0,uStack_6);
    return ((short)uVar6 == 0) - 1 & 0x80040014;
  }
  return 0x80040bce;
}


