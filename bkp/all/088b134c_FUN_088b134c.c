// FUN_088b134c @ 088b134c (size 332)

void FUN_088b134c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x88;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40800000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0);
  FUN_08807100(param_1);
  iVar1 = *(int *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8)) {
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
      uVar3 = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(param_1 + 0x30) = uVar2;
      *(undefined4 *)(param_1 + 0x34) = uVar3;
      *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x66);
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

