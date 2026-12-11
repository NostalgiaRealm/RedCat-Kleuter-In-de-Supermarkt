
/* ==== FUN_004c38dd @ 004c38dd ==== 
 * signature: int __stdcall FUN_004c38dd(LPCSTR param_1)
 * body: 004c38dd-004c398d
 */

int FUN_004c38dd(LPCSTR param_1)

{
  uint in_EAX;
  int iVar1;
  LPSTR pCVar2;
  uint uVar3;
  undefined2 extraout_var;
  CHAR local_54 [80];
  undefined2 uVar4;
  
  if (param_1 == (LPCSTR)0x0) {
    uVar3 = in_EAX & 0xffff0000;
  }
  else {
    iVar1 = lstrcmpiA(param_1,s_windows_00528534);
    if (iVar1 == 0) {
      GetProfileStringA(s_windows_00528534,s_device_0052b500,&DAT_005280ec,local_54,0x50);
      iVar1 = lstrcmpiA(local_54,&DAT_00536660);
      uVar4 = 0;
      if (iVar1 != 0) {
        pCVar2 = lstrcpyA(&DAT_00536660,local_54);
        uVar4 = (undefined2)((uint)pCVar2 >> 0x10);
        DAT_0052b4ac = 1;
      }
      uVar3 = CONCAT22(uVar4,1);
    }
    else {
      iVar1 = lstrcmpiA(param_1,s_devices_0052b4f8);
      if (iVar1 == 0) {
        DAT_0052b4b0 = 1;
        uVar3 = 2;
      }
      else {
        uVar3 = lstrcmpiA(param_1,&DAT_00529ab4);
        if (uVar3 == 0) {
          FUN_0046b7fd();
          FUN_0046b805();
          FUN_0046bb79();
          uVar3 = CONCAT22(extraout_var,4);
        }
      }
    }
  }
  return uVar3;
}


