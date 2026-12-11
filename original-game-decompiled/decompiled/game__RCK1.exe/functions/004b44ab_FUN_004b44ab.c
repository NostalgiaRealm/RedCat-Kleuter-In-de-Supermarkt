
/* ==== FUN_004b44ab @ 004b44ab ==== 
 * signature: short __stdcall FUN_004b44ab(int * param_1, byte * param_2, char param_3)
 * body: 004b44ab-004b4554
 */

short FUN_004b44ab(int *param_1,byte *param_2,char param_3)

{
  undefined1 uVar1;
  size_t sVar2;
  int iVar3;
  short sVar4;
  undefined4 local_1c;
  undefined4 *local_18;
  char local_8;
  
  sVar4 = 0;
  FUN_004bf462(0xfffd);
  FUN_004b34b9(&local_1c);
  local_8 = param_3;
  if (param_2 != (byte *)0x0) {
    if (*param_2 == 0xff) {
      sVar2 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar2 = (size_t)*param_2;
    }
    local_18 = (undefined4 *)FUN_0050471d(sVar2 + 2,1);
    FUN_004b9cee(param_2,(void *)*local_18);
  }
  iVar3 = FUN_004b3429(param_1,&local_1c);
  if (iVar3 == 0) {
    sVar4 = *(short *)(*(int *)*param_1 + 8);
    FUN_00417319(param_1,sVar4,-1);
    FUN_0045d674((int)param_1);
    if (param_3 != '\0') {
      uVar1 = FUN_004bf450(1);
      FUN_0041778a(sVar4);
      FUN_004bf450(uVar1);
    }
  }
  FUN_004bf495(0xfffd);
  return sVar4;
}


