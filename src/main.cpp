#include <iostream>
#include <cassert>
#include "../include/ArraySequence.h"
#include "../include/ListSequence.h"

int main() {

    std::cout << "ArraySeq: " << std::endl;

    ArraySequence<int> seq;
    seq.Append(10);
    seq.Prepend(1);
    seq.InsertAt(1, 5);

    std::cout << seq.GetFirst() << " " << seq.Get(1) << " " << seq.GetLast() << std::endl;
    ArraySequence<int> seq2 = *seq.GetSubsequence(1, 2);

    std::cout << seq2.Get(0) << " " << seq.Get(1) << std::endl;

    std::cout << "ListSeq: " << std::endl;

    ListSequence<int> lseq;
    lseq.Append(10);
    lseq.Prepend(1);
    lseq.InsertAt(1, 5);

    std::cout << lseq.GetFirst() << " " << lseq.Get(1) << " " << lseq.GetLast() << std::endl;
    ListSequence<int> lseq2 = *lseq.GetSubsequence(1, 2);

    std::cout << seq2.Get(0) << " " << seq.Get(1) << std::endl;

    return 0;
}