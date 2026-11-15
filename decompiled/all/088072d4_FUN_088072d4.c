// FUN_088072d4 @ 088072d4 (size 144)

void FUN_088072d4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x62);
  uVar2 = *(ushort *)(param_1 + 100);
  *(short *)(*(int *)(param_1 + 0xc4) + 0x60) = (short)((int)(uint)*(ushort *)(param_1 + 0x60) >> 4)
  ;
  *(short *)(*(int *)(param_1 + 0xc4) + 0x62) = (short)((int)(uint)uVar1 >> 4);
  *(short *)(*(int *)(param_1 + 0xc4) + 100) = (short)((int)(uint)uVar2 >> 4);
  *(float *)(*(int *)(param_1 + 0xc4) + 0x40) =
       *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x130);
  *(float *)(*(int *)(param_1 + 0xc4) + 0x44) =
       *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x134);
  *(float *)(*(int *)(param_1 + 0xc4) + 0x48) =
       *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x138);
  return;
}

