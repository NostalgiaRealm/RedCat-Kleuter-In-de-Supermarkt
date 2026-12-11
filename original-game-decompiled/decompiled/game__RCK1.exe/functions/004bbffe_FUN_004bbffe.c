
/* ==== FUN_004bbffe @ 004bbffe ==== 
 * signature: undefined4 __stdcall FUN_004bbffe(undefined4 param_1, byte * param_2)
 * body: 004bbffe-004bc168
 */

uint FUN_004bbffe(int *param_1,byte *param_2)

{
  bool bVar1;
  char *lpString1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *lpString;
  undefined1 local_458 [320];
  WCHAR local_318 [260];
  byte local_110;
  char local_10f [263];
  int *local_8;
  
  bVar1 = false;
  FUN_004ba899(param_1,&local_110,0x104);
  lpString1 = _strrchr(local_10f,0x2e);
  uVar2 = 0;
  if ((lpString1 != (char *)0x0) && (uVar2 = lstrcmpiA(lpString1,&DAT_005291bc), uVar2 == 0)) {
    uVar4 = 0;
    if (DAT_0052b354 == (int *)0x0) {
      uVar2 = CoCreateInstance((IID *)&DAT_005247b0,(LPUNKNOWN)0x0,1,(IID *)&DAT_00524810,
                               &DAT_0052b354);
      uVar4 = uVar2;
    }
    if ((-1 < (int)uVar4) &&
       (uVar2 = (**(code **)*DAT_0052b354)(DAT_0052b354,&DAT_00526fb0,&local_8), -1 < (int)uVar2)) {
      MultiByteToWideChar(0,0,local_10f,-1,local_318,0x104);
      iVar3 = (**(code **)(*local_8 + 0x14))(local_8,local_318,0);
      if ((-1 < iVar3) &&
         (iVar3 = (**(code **)(*DAT_0052b354 + 0x4c))(DAT_0052b354,0,3), -1 < iVar3)) {
        lpString = param_2 + 1;
        iVar3 = (**(code **)(*DAT_0052b354 + 0xc))(DAT_0052b354,lpString,0x104,local_458,2);
        if (-1 < iVar3) {
          uVar2 = lstrlenA((LPCSTR)lpString);
          param_2[(uVar2 & 0xffff) + 1] = 0;
          iVar3 = lstrlenA((LPCSTR)lpString);
          if ((ushort)iVar3 < 0x100) {
            iVar3 = lstrlenA((LPCSTR)lpString);
            *param_2 = (byte)iVar3;
          }
          else {
            *param_2 = 0xff;
          }
          bVar1 = true;
        }
      }
      uVar2 = (**(code **)(*local_8 + 8))(local_8);
    }
    if ((bVar1) && (uVar2 = FUN_004b9fdc(&local_110,param_2), (char)uVar2 == '\0')) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


