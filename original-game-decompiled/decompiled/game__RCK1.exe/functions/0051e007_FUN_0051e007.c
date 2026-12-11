
/* ==== FUN_0051e007 @ 0051e007 ==== 
 * signature: uint __stdcall FUN_0051e007(short * param_1, char * param_2, short param_3)
 * body: 0051e007-0051e06b
 */

uint FUN_0051e007(short *param_1,char *param_2,short param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  short *_Str1;
  uint uVar5;
  
  sVar1 = *param_1;
  do {
    if (sVar1 == -1) {
      return 0;
    }
    _Str1 = param_1 + 1;
    if (*param_1 == param_3) {
      bVar2 = true;
      iVar3 = _strcmp((char *)_Str1,param_2);
      if (iVar3 != 0) goto LAB_0051e03a;
    }
    else {
LAB_0051e03a:
      bVar2 = false;
    }
    sVar4 = _strlen((char *)_Str1);
    uVar5 = sVar4 + 1 + (int)_Str1;
    if ((uVar5 & 1) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (bVar2) {
      return uVar5;
    }
    param_1 = (short *)(uVar5 + 0x12);
    sVar1 = *param_1;
  } while( true );
}


