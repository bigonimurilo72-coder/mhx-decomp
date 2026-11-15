// FUN_0883e930 @ 0883e930 (size 232)

void FUN_0883e930(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x3c4);
  iVar3 = *(int *)(param_1 + 0xb0);
  puVar2 = (undefined2 *)(*(int *)(param_1 + 0x378) + (uint)*(byte *)(param_1 + 0x3e0) * 8);
  if (fVar5 < 2.1474836e+09) {
    iVar4 = (int)fVar5;
  }
  else {
    iVar4 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar4 == 0) {
    *(undefined2 *)(param_1 + 0xdc) = *puVar2;
    *(undefined1 *)(param_1 + 0xda) = *(undefined1 *)(puVar2 + 2);
    *(undefined1 *)(param_1 + 0x3e1) = *(undefined1 *)(puVar2 + 3);
    (**(code **)(iVar3 + 0x5c))(param_1 + *(short *)(iVar3 + 0x58),0);
    uVar1 = (undefined2)*(undefined4 *)(param_1 + 0xe8);
  }
  else {
    *(undefined2 *)(param_1 + 0xdc) = puVar2[1];
    *(undefined1 *)(param_1 + 0xda) = *(undefined1 *)((int)puVar2 + 5);
    *(undefined1 *)(param_1 + 0x3e1) = *(undefined1 *)((int)puVar2 + 7);
    (**(code **)(iVar3 + 0x5c))(param_1 + *(short *)(iVar3 + 0x58),*(undefined1 *)(param_1 + 0x327))
    ;
    uVar1 = (undefined2)*(undefined4 *)(param_1 + 0xe8);
  }
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(undefined2 *)(param_1 + 0xe0) = uVar1;
  FUN_0883e7a0(param_1);
  return;
}

