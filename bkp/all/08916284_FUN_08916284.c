// FUN_08916284 @ 08916284 (size 220)

void FUN_08916284(undefined4 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[0x80] = 0;
  iVar2 = 0;
  puVar1 = param_1;
  do {
    puVar1[0x8b] = 0;
    *puVar1 = 0;
    puVar1[0x10b] = 0;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 0x80);
  *(undefined1 *)((int)param_1 + 0x219) = 0;
  *(undefined1 *)((int)param_1 + 0x21a) = 0;
  *(undefined1 *)((int)param_1 + 0x21b) = 0;
  *(undefined1 *)((int)param_1 + 0x206) = 0;
  param_1[0x83] = 0;
  *(undefined1 *)((int)param_1 + 0x207) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  *(undefined1 *)((int)param_1 + 0x215) = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  iVar2 = 0;
  puVar1 = param_1 + 0x1a9;
  do {
    *(undefined1 *)(puVar1 + 5) = 0;
    *(undefined2 *)puVar1 = 0;
    *(undefined1 *)((int)puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 3) = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
    *(undefined1 *)((int)puVar1 + 5) = 0;
    *(undefined1 *)((int)puVar1 + 6) = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (iVar2 < 2);
  *(undefined1 *)((int)param_1 + 0x216) = param_2;
  *(undefined1 *)((int)param_1 + 0x217) = param_3;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1bd] = 0;
  param_1[0x1be] = 0;
  param_1[0x1bf] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  *(undefined1 *)(param_1 + 0x1c4) = 0;
  return;
}

