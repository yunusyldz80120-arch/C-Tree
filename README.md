# İkili Arama Ağacı (Binary Search Tree)

C dilinde en çok kullanılan ağaç yapısı **ikili arama ağacıdır (BST)**.

Her düğümün en fazla iki çocuğu vardır (sol ve sağ):

- Sol alt ağaçtaki değerler düğümden **küçüktür**.
- Sağ alt ağaçtaki değerler düğümden **büyüktür**.

Bu sayede arama, ekleme ve silme işlemleri dengeli ağaçlarda ortalama **O(log n)** sürede yapılır.

## Düğüm Yapısı

```c
struct Dugum {
    int veri;
    struct Dugum *sol;
    struct Dugum *sag;
};
```
