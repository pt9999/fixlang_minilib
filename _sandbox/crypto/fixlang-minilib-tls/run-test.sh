#!/bin/bash

set -e
for f in $(find tests -name "*_test.fix"); do
    (set -x; fix run -f $f)
done
