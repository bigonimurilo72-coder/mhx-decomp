// FUN_08951c6c @ 08951c6c (size 384)

void FUN_08951c6c(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  
  if ((*(int *)(param_1 + 0xac) != 0) &&
     (puVar2 = *(undefined4 **)(param_1 + 0x70), puVar2 != (undefined4 *)0x0)) {
    if (*(int *)(param_1 + 0xa8) == *(int *)(*(int *)(param_1 + 0xac) + 8)) {
      if (*(char *)(param_1 + 0x74) == '\x01') {
        *(undefined4 *)(param_1 + 0x120) = puVar2[0xc];
        *(undefined4 *)(param_1 + 0x124) = puVar2[0xd];
        *(undefined4 *)(param_1 + 0x128) = puVar2[0xe];
      }
      else {
        uVar4 = puVar2[1];
        uVar5 = puVar2[2];
        *(undefined4 *)(param_1 + 0xf0) = *puVar2;
        uVar3 = puVar2[3];
        *(undefined4 *)(param_1 + 0xf4) = uVar4;
        uVar4 = puVar2[4];
        *(undefined4 *)(param_1 + 0xf8) = uVar5;
        uVar5 = puVar2[5];
        *(undefined4 *)(param_1 + 0xfc) = uVar3;
        uVar3 = puVar2[6];
        *(undefined4 *)(param_1 + 0x100) = uVar4;
        uVar4 = puVar2[7];
        *(undefined4 *)(param_1 + 0x104) = uVar5;
        uVar5 = puVar2[8];
        *(undefined4 *)(param_1 + 0x108) = uVar3;
        uVar3 = puVar2[9];
        *(undefined4 *)(param_1 + 0x10c) = uVar4;
        uVar4 = puVar2[10];
        *(undefined4 *)(param_1 + 0x110) = uVar5;
        uVar5 = puVar2[0xb];
        *(undefined4 *)(param_1 + 0x114) = uVar3;
        uVar3 = puVar2[0xc];
        *(undefined4 *)(param_1 + 0x118) = uVar4;
        uVar4 = puVar2[0xd];
        *(undefined4 *)(param_1 + 0x11c) = uVar5;
        uVar5 = puVar2[0xe];
        *(undefined4 *)(param_1 + 0x120) = uVar3;
        uVar3 = puVar2[0xf];
        *(undefined4 *)(param_1 + 0x124) = uVar4;
        *(undefined4 *)(param_1 + 0x128) = uVar5;
        *(undefined4 *)(param_1 + 300) = uVar3;
      }
    }
    FUN_088073cc(param_1);
    fVar6 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 2;
  return;
}

