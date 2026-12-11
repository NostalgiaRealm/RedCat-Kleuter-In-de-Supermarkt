
/* ==== FUN_0044620e @ 0044620e ==== 
 * signature: int __stdcall FUN_0044620e(short * param_1, byte * param_2, undefined4 * param_3)
 * body: 0044620e-004462c7
 */

int FUN_0044620e(short *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  byte local_244 [256];
  byte local_144 [264];
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar2 == 0) {
    sVar4 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
      do {
        FUN_004171f4(sVar4,local_144);
        FUN_0044b9bc(local_144,local_244,0xff);
        cVar1 = FUN_0044bafa(param_2,local_244);
        if (cVar1 != '\0') {
          param_3[1] = (int)sVar4;
          goto LAB_00446291;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
    }
    iVar2 = -0x7ffbf43c;
LAB_00446291:
    FUN_0044b90a((int)local_3c);
  }
  *param_3 = *(undefined4 *)param_1;
  if (iVar2 != 0) {
    uVar3 = FUN_004b330a();
    param_3[1] = (int)(short)uVar3;
  }
  return iVar2;
}


