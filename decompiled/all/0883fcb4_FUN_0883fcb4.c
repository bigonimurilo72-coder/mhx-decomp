// FUN_0883fcb4 @ 0883fcb4 (size 244)

void FUN_0883fcb4(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
                 undefined1 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  float fVar3;
  
  *(undefined1 *)(param_1 + 0x3e0) = param_2;
  fVar3 = *(float *)(param_1 + 0x3c4);
  puVar1 = (undefined2 *)(*(int *)(param_1 + 0x378) + (uint)*(byte *)(param_1 + 0x3e0) * 8);
  if (fVar3 < 2.1474836e+09) {
    iVar2 = (int)fVar3;
  }
  else {
    iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 == 0) {
    *(undefined2 *)(param_1 + 0xdc) = *puVar1;
    *(undefined1 *)(param_1 + 0xda) = *(undefined1 *)(puVar1 + 2);
    *(undefined1 *)(param_1 + 0x3e1) = *(undefined1 *)(puVar1 + 3);
  }
  else {
    *(undefined2 *)(param_1 + 0xdc) = puVar1[1];
    *(undefined1 *)(param_1 + 0xda) = *(undefined1 *)((int)puVar1 + 5);
    *(undefined1 *)(param_1 + 0x3e1) = *(undefined1 *)((int)puVar1 + 7);
  }
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x5c))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x58),*(undefined1 *)(param_1 + 0x327))
  ;
  *(undefined2 *)(param_1 + 0xde) = param_3;
  *(undefined1 *)(param_1 + 0xe4) = param_5;
  *(undefined2 *)(param_1 + 0xe0) = param_4;
  FUN_0883e84c(param_1);
  return;
}

