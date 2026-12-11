
/* ==== FUN_00500d3b @ 00500d3b ==== 
 * signature: undefined __stdcall FUN_00500d3b(HDC param_1, int param_2, int param_3, int param_4, int param_5, COLORREF param_6)
 * body: 00500d3b-00500d7e
 */

void FUN_00500d3b(HDC param_1,int param_2,int param_3,int param_4,int param_5,COLORREF param_6)

{
  tagRECT local_14;
  
  SetBkColor(param_1,param_6);
  SetRect(&local_14,param_2,param_3,param_4,param_5);
  ExtTextOutA(param_1,0,0,2,&local_14,(LPCSTR)0x0,0,(INT *)0x0);
  return;
}


