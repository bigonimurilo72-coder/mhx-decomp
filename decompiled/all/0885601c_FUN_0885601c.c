// FUN_0885601c @ 0885601c (size 340)

void FUN_0885601c(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  cVar3 = '\x01';
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    cVar3 = '\x02';
  }
  iVar1 = FUN_0880bde8(0x340);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cbd60;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined2 *)(iVar2 + 0x66) = 0x4000;
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    *(undefined1 *)(iVar2 + 0x68) = 6;
    *(undefined1 *)(iVar2 + 0x69) = 0x44;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(char *)(iVar2 + 0x6b) = cVar3;
  }
  if (cVar3 == '\x01') {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0xc0800000;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0800000;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x41200000;
  *(char *)(param_1 + 0x6b) = cVar3;
  FUN_08804544(param_1,0x1001a);
  return;
}

