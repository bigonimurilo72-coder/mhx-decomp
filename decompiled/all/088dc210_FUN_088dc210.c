// FUN_088dc210 @ 088dc210 (size 208)

byte FUN_088dc210(float param_1,int param_2,float *param_3)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = (uint)*(byte *)(param_2 + 0x6b) * 0x30;
  bVar2 = *param_3 - param_1 <= *(float *)(&DAT_089b4138 + iVar1);
  if (*(float *)(&DAT_089b4150 + iVar1) <= *param_3 + param_1) {
    bVar2 = bVar2 | 2;
  }
  if (*(float *)(&DAT_089b413c + iVar1) <= param_3[1] + param_1) {
    bVar2 = bVar2 | 4;
  }
  if (param_3[1] - param_1 <= *(float *)(&DAT_089b4148 + iVar1)) {
    bVar2 = bVar2 | 8;
  }
  return bVar2;
}

