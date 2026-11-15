// FUN_088c189c @ 088c189c (size 496)

void FUN_088c189c(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(param_1 + 0xa8);
  bVar1 = false;
  if (((iVar3 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8))) &&
     (*(char *)(iVar3 + 0x81) != '\0')) {
    if (*(int *)(iVar3 + 0x70) == 0) {
      *(undefined1 *)(iVar3 + 0x81) = 0;
    }
    else if (*(int *)(iVar3 + 0x74) == *(int *)(*(int *)(iVar3 + 0x70) + 8)) {
      if (*(char *)(iVar3 + 0x82) == '\0') {
        bVar1 = true;
      }
      else {
        *(undefined1 *)(iVar3 + 0x81) = 0;
      }
    }
    else {
      *(undefined1 *)(iVar3 + 0x81) = 0;
    }
  }
  if (bVar1) {
    FUN_08804544(param_1,0x300c0);
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
    if (*(float *)(*(int *)(*(int *)(param_1 + 0xa8) + 0x70) + 0x2c) < 3230.0) {
      *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      uVar2 = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      uVar2 = *(undefined2 *)(param_1 + 0x66);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa8);
    iVar4 = *(int *)(iVar3 + 0x70);
    if ((iVar4 != 0) && (*(int *)(iVar3 + 0x74) == *(int *)(iVar4 + 8))) {
      if (*(char *)(iVar3 + 0x82) == '\0') {
        uVar5 = *(undefined4 *)(iVar4 + 0x30);
        uVar6 = *(undefined4 *)(iVar4 + 0x34);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(param_1 + 0x30) = uVar5;
        *(undefined4 *)(param_1 + 0x34) = uVar6;
        *(undefined2 *)(param_1 + 0x66) =
             *(undefined2 *)(*(int *)(*(int *)(param_1 + 0xa8) + 0x70) + 0x66);
      }
      else if (*(float *)(DAT_08a27a00 + 0x2c) < 3230.0) {
        *(undefined4 *)(param_1 + 0x2c) = 0x454e4000;
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 0x45458000;
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
      }
    }
    FUN_08804544(param_1,0x20015);
    uVar2 = *(undefined2 *)(param_1 + 0x66);
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
  }
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  *(undefined2 *)(param_1 + 0x62) = uVar2;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

