
/* ==== FUN_004d8c0e @ 004d8c0e ==== 
 * signature: undefined __stdcall FUN_004d8c0e(int * param_1, DWORD param_2)
 * body: 004d8c0e-004d8c7e
 */

void FUN_004d8c0e(int *param_1,DWORD param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int DestHeight;
  BITMAPINFO *local_c;
  void *local_8;
  
  iVar3 = *param_1;
  sVar1 = *(short *)(iVar3 + 8);
  sVar2 = *(short *)(iVar3 + 4);
  if ((*(int *)(iVar3 + 0xe) != 0) || (*(int *)(iVar3 + 0x12) != 0)) {
    DestHeight = (int)(short)(*(short *)(iVar3 + 6) - *(short *)(iVar3 + 2));
    FUN_004c856b(iVar3,(int *)&local_c,(int *)&local_8);
    iVar3 = (int)(short)(sVar1 - sVar2);
    StretchDIBits(DAT_0052bef8,(int)*(short *)(*param_1 + 4),(int)*(short *)(*param_1 + 2),iVar3,
                  DestHeight,0,0,iVar3,DestHeight,local_8,local_c,0,param_2);
  }
  return;
}


