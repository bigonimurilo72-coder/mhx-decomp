// FUN_088c1438 @ 088c1438 (size 576)

void FUN_088c1438(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  if (*(byte *)(param_1 + 0x25) == 0) {
    iVar4 = *(int *)(param_1 + 0xc4);
    iVar3 = 0;
    if (*(short *)(iVar4 + 0x68) != 0) {
      iVar5 = 0;
      do {
        if (iVar3 == 7) {
          iVar4 = *(int *)(param_1 + 0xc4);
        }
        else if (iVar3 == 8) {
          iVar4 = *(int *)(param_1 + 0xc4);
        }
        else {
          *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar5 + 0x30) + 2) = 2;
          iVar4 = *(int *)(param_1 + 0xc4);
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x50;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar4 + 0x68));
    }
    FUN_08960350(iVar4,*(undefined4 *)(param_1 + 0xc0));
    FUN_08804544(param_1,0x300c4);
    iVar3 = *(int *)(param_1 + 0x90);
    if (iVar3 == 0) {
      uVar2 = *(undefined2 *)(param_1 + 0x318);
    }
    else if (*(int *)(param_1 + 0x94) == *(int *)(iVar3 + 8)) {
      FUN_0894e5c4(iVar3);
      uVar2 = *(undefined2 *)(param_1 + 0x318);
    }
    else {
      uVar2 = *(undefined2 *)(param_1 + 0x318);
    }
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_088bfbc4(param_1,0x25);
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar3 = *(int *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    if (((iVar3 == 0) || (*(int *)(param_1 + 0xac) != *(int *)(iVar3 + 8))) ||
       (*(char *)(iVar3 + 0x82) != '\0')) {
      FUN_08804544(param_1,0x300bd);
      cVar1 = *(char *)(param_1 + 0x25);
    }
    else {
      *(undefined1 *)(iVar3 + 0x80) = 1;
      FUN_08804544(param_1,0x300be);
      cVar1 = *(char *)(param_1 + 0x25);
    }
    *(char *)(param_1 + 0x25) = cVar1 + '\x01';
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = *(float *)(param_1 + 0x30) + 8.0;
      FUN_0880701c(param_1,0x62,1,0x10);
      FUN_08804544(param_1,0x3009b);
      FUN_0894d068(9,&local_20,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - 10.0;
    }
  }
  FUN_088c3ec8(param_1);
  FUN_08807100(param_1);
  return;
}

