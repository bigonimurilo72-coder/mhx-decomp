// FUN_08870cec @ 08870cec (size 196)

void FUN_08870cec(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x78) == *(int *)(iVar1 + 8)) {
      iVar1 = FUN_08963d88(*(undefined4 *)(iVar1 + 0xc4),9);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
      *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x66);
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x62);
    }
  }
  iVar1 = param_1 + 0xf0;
  FUN_089267d8(iVar1);
  FUN_08927bc8(iVar1,iVar1,(short)((int)(uint)*(ushort *)(param_1 + 0x62) >> 4));
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807364(param_1);
  return;
}

