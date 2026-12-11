
/* ==== FUN_0040b9a0 @ 0040b9a0 ==== 
 * signature: HGDIOBJ __stdcall FUN_0040b9a0(HDC param_1, LONG param_2, LONG param_3, BYTE param_4, uint * param_5, undefined4 * param_6, undefined2 * param_7, undefined2 * param_8, undefined2 * param_9, LPTEXTMETRICA param_10)
 * body: 0040b9a0-0040ba57
 */

HGDIOBJ FUN_0040b9a0(HDC param_1,LONG param_2,LONG param_3,BYTE param_4,uint *param_5,
                    undefined4 *param_6,undefined2 *param_7,undefined2 *param_8,undefined2 *param_9,
                    LPTEXTMETRICA param_10)

{
  HFONT pHVar1;
  HGDIOBJ pvVar2;
  CHAR local_c8 [128];
  LOGFONTA local_48;
  tagSIZE local_c;
  
  if (param_5 == (uint *)0x0) {
    pHVar1 = GetStockObject(0xd);
  }
  else {
    FUN_0046c66a(&local_48);
    local_48.lfHeight = param_2;
    local_48.lfWeight = param_3;
    local_48.lfPitchAndFamily = param_4;
    FUN_0050f820((uint *)local_48.lfFaceName,param_5);
    pHVar1 = CreateFontIndirectA(&local_48);
  }
  *param_6 = pHVar1;
  pvVar2 = SelectObject(param_1,(HGDIOBJ)*param_6);
  GetTextMetricsA(param_1,param_10);
  *param_8 = (short)param_10->tmAscent;
  *param_9 = (short)param_10->tmDescent;
  GetTextFaceA(param_1,0x80,local_c8);
  GetTextExtentPointA(param_1,&DAT_00528238,1,&local_c);
  *param_7 = (undefined2)local_c.cy;
  return pvVar2;
}


