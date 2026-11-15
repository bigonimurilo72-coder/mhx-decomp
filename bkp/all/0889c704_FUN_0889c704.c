// FUN_0889c704 @ 0889c704 (size 456)

void FUN_0889c704(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  iVar3 = *(int *)(param_1 + 0xa8);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8))) {
    if (*(char *)(param_1 + 0x74) == '\0') {
      cVar1 = *(char *)(param_1 + 0x6c);
    }
    else {
      if (*(char *)(iVar3 + 0x74) == '\0') {
        FUN_08807a7c(param_1,0xa8404);
        FUN_08807b44(param_1,0xa8404);
      }
      else {
        FUN_08807a7c(param_1,0x18404);
        FUN_08807b44(param_1,0x18404);
      }
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0x74) = 0;
      cVar1 = *(char *)(param_1 + 0x6c);
    }
    if (cVar1 != '\0') {
      if (*(short *)(param_1 + 0x62) != *(short *)(param_1 + 0x66)) {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          FUN_08807c1c(param_1,0xcf,param_1 + 0xf0);
          uVar2 = *(undefined2 *)(param_1 + 0x66);
        }
        else {
          FUN_08807c1c(param_1,0xd1,param_1 + 0xf0);
          uVar2 = *(undefined2 *)(param_1 + 0x66);
        }
        *(undefined2 *)(param_1 + 0x62) = uVar2;
      }
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0xc < uVar4) {
        FUN_08804544(param_1,0x30049);
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      FUN_08807100(param_1);
      FUN_088073cc(param_1);
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 2;
  return;
}

