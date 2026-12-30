# *************************************************************************** #
#                                                                             #
#                                                        :::      ::::::::    #
#    ft_count_harvest_recursive.py                     :+:      :+:    :+:    #
#                                                    +:+ +:+         +:+      #
#    By: mobaidat <mobaidat@learner.42.tech>       +#+  +:+       +#+         #
#                                                +#+#+#+#+#+   +#+            #
#    Created: 2026/12/30 16:56:29 by mobaidat         #+#    #+#              #
#    Updated: 2026/12/30 17:16:47 by mobaidat        ###   ########.fr        #
#                                                                             #
# *************************************************************************** #
def helper(n, day):
    print("Day", n)
    if n != day:
        helper(n + 1, day)


def ft_count_harvest_recursive():
    day = int(input("Days until harvest: "))
    if day != 0:
        helper(1, day)
    print("Harvest time!")
