// FUN_0880b470 @ 0880b470 (size 68)

void FUN_0880b470(undefined4 param_1,int param_2,ushort param_3,ushort param_4,ushort param_5,
                 ushort param_6)

{
  *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) & ~param_3;
  *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) & ~param_4;
  *(ushort *)(param_2 + 0xe) = *(ushort *)(param_2 + 0xe) & ~param_5;
  *(ushort *)(param_2 + 0x12) = *(ushort *)(param_2 + 0x12) & ~param_6;
  return;
}

